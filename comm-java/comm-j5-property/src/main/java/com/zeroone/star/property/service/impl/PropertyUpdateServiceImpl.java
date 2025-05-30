package com.zeroone.star.property.service.impl;
import cn.hutool.core.lang.Snowflake;
import cn.hutool.core.util.IdUtil;
import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.property.entity.*;
import com.zeroone.star.property.mapper.PropertyDetailQueryMapper;
import com.zeroone.star.property.mapper.PropertyUpdateMapper;
import com.zeroone.star.property.service.IPropertyUpdateService;
import lombok.extern.slf4j.Slf4j;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;

/**
 * <p>
 * 描述：
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */
@Slf4j
@Service
public class PropertyUpdateServiceImpl  implements IPropertyUpdateService {

    @Resource
    PropertyDetailQueryMapper propertyDetailQueryMapper;

    @Resource
    PropertyUpdateMapper propertyUpdateMapper;

    @Resource
    MsPropertyMapper ms;

    // 创建雪花算法生成器（指定机器ID和数据中心ID）
    private final Snowflake snowflake = IdUtil.createSnowflake(1, 1);

    /**
     * 添加产权登记
     */
    // 添加事务注解，指定回滚条件
    @Transactional(rollbackFor = Exception.class)
    @Override
    public String save(AddPropertyDTO addDto)
    {
        try {

            /*
              使用对象转换
             */
            PropertyRightRegistration prr =ms.addPropertyDtoToPrr(addDto);
            PropertyRightRegistrationDetail prrd=ms.addPropertyDtoToPrrd(addDto);
            BusinessPropertyRightRegistration bprr=ms.addPropertyDtoToBprr(addDto);
            BusinessPropertyRightRegistrationDetail bprrd=ms.addPropertyDtoToBprrd(addDto);
            FileRel fileRel=ms.addPropertyDtoToFileRel(addDto);
            BuildingUnit buildingUnit=ms.addPropertyDtoToUnit(addDto);
            BuildingRoom buildingRoom=ms.addPropertyDtoToRoom(addDto);
            FFloor fFloor= ms.addPropertyDtoToFloor(addDto);

            // TODO 创建人参数设为默认值,之后需要修改
            prr.setCreateUser("111");
            //TODO 数据库表没有自增策略,实体类添加自增策略无效,控制层手动添加了自增策略
            String Id=String.valueOf(snowflake.nextId());
            prr.setPrrId(Id);
            prrd.setPrrdId(String.valueOf(snowflake.nextId()));
            bprr.setBId(String.valueOf(snowflake.nextId()));
            bprrd.setPrrdId(String.valueOf(snowflake.nextId()));
            fileRel.setFileRelId(String.valueOf(snowflake.nextId()));
            buildingUnit.setUnitId(String.valueOf(snowflake.nextId()));
            buildingRoom.setRoomId(String.valueOf(snowflake.nextId()));
            fFloor.setFloorId(String.valueOf(snowflake.nextId()));

            //对象转换中丢失,这里手动添加
            fileRel.setRelTypeCd(addDto.getRelTypeCd());
            fileRel.setFileSaveName(addDto.getFileSaveName());
            fileRel.setObjId(addDto.getObjId());
            fileRel.setSaveWay(addDto.getSaveWay());
            fileRel.setFileRealName(addDto.getFileRealName());
            bprr.setOperate(addDto.getOperate());


            //首先插入产权登记表并获取生成的prrId
            propertyUpdateMapper.insertPrr(prr,prr.getPrrId());
            //再插入登记详情表
            prrd.setPrrId(prr.getPrrId());
            propertyUpdateMapper.insertPrrd(prrd);
            //再插入业务表
            bprr.setPrrId(prr.getPrrId());
            propertyUpdateMapper.insertBPrr(bprr);
            //再插入业务详情表
            bprrd.setPrrId(prr.getPrrId());
            propertyUpdateMapper.insertBPrrd(bprrd);
            //再插入关联文件表
            fileRel.setBId(bprr.getBId());
            propertyUpdateMapper.insertFileRel(fileRel);
            //插入楼栋
            fFloor.setBId(bprr.getBId());
            propertyUpdateMapper.insertFloor(fFloor);
            //插入单元
            buildingUnit.setFloorId(fFloor.getFloorId());
            buildingUnit.setBId(bprr.getBId());
            propertyUpdateMapper.insertUnit(buildingUnit);
            //插入房屋
           /* buildingRoom.setBId(bprr.getBId());
            buildingRoom.setUnitId(buildingUnit.getUnitId());
            propertyUpdateMapper.insertRoom(buildingRoom);*/
            return Id;
        }
        catch (Exception e)
        {
            log.info(String.valueOf(e));
            throw new RuntimeException("保存产权登记信息失败", e);
        }

    }


    /**
     * 删除产权
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public String remove(String prrId) {
        //如果不存在则返回false
        if (propertyDetailQueryMapper.countById(prrId)==0) return "该Id不存在";
        //否则执行删除操作
        //首先获得bId
        try {
            String bId= propertyDetailQueryMapper.selectBidById(prrId);
            propertyUpdateMapper.deletePrrByprrId(prrId);
            propertyUpdateMapper.deletePrrdByprrId(prrId);
            //propertyUpdateMapper.deleteBPrrByprrId(prrId);
            propertyUpdateMapper.deleteFileRelBybId(bId);
            return null;
        }
        catch (Exception e)
        {
            return "数据库该id有多条数据,请检查数据库数据";
        }

    }



    /**
     * 修改产权登记
     */
    @Override
    @Transactional(rollbackFor = Exception.class)
    public String updateProperty(PropertyDTO propertyDTO) {
        FFloor fFloor = ms.dtoToFFloor(propertyDTO);
        BuildingUnit unit = ms.dtoToBuildingUnit(propertyDTO);
        BuildingRoom room = ms.dtoToBuildingRoom(propertyDTO);
        PropertyRightRegistration prr = ms.dtoToPrr(propertyDTO);


        log.info("prrId:{}", prr.getPrrId());
        try {
            propertyUpdateMapper.updateFloor(fFloor);
            propertyUpdateMapper.updateUnit(unit);
            propertyUpdateMapper.updateRoom(room);
            propertyUpdateMapper.updatePrr(prr);
            return null;
        } catch (Exception e) {
            log.info(String.valueOf(e));
            return "传输数据存在问题";
        }
    }



    /**
     * 审核产
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public boolean checkPrr(PropertyDTO propertyDTO) {

        String prrId= propertyDTO.getPrrId();
        //如果id不存在,则返回错误
        if (propertyDetailQueryMapper.countById(prrId)==0) return false;
        //存在,则进行审核,把prr和bprr表审核状态设置为1
        propertyUpdateMapper.checkPrr(prrId);
        propertyUpdateMapper.checkBPrr(prrId);
        return true;
    }

    /**
     * 修改附件项
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public boolean updateFileRel(PropertyDTO propertyDTO)
    {
        String  bId= propertyDetailQueryMapper.selectBidById(propertyDTO.getPrrId());
        if (bId!=null)
        {
            //转换为fileRel对象
            FileRel fileRel= ms.dtoToFileRel(propertyDTO);

            fileRel.setBId(bId);
            log.info(fileRel.getRelTypeCd());
            log.info(fileRel.getFileRealName());
            propertyUpdateMapper.updateFileRel(fileRel);
            return true;
        }
        return false;
    }



}

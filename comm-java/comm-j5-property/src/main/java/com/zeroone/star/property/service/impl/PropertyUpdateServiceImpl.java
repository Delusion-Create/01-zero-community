package com.zeroone.star.property.service.impl;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.property.entity.*;
import com.zeroone.star.property.mapper.PropertyUpdateMapper;
import com.zeroone.star.property.service.IPropertyUpdateService;
import lombok.extern.slf4j.Slf4j;
import org.springframework.boot.autoconfigure.info.ProjectInfoProperties;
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
    private PropertyUpdateMapper propertyUpdateMapper;

    @Resource
    private MsPropertyMapper ms;

    /**
     * 添加产权登记
     * @param prr
     * @param prrd
     * @param bprr
     * @param fileRel
     * @return
     */
    // 添加事务注解，指定回滚条件
    @Transactional(rollbackFor = Exception.class)
    @Override
    public boolean save(PropertyRightRegistration prr
            , PropertyRightRegistrationDetail prrd
            , BusinessPropertyRightRegistration bprr
            , FileRel fileRel)
    {
        try {
            //首先插入产权登记表并获取生成的prrId
            propertyUpdateMapper.insertPrr(prr,prr.getPrrId());
            //再插入登记详情表
            prrd.setPrrId(prr.getPrrId());
            propertyUpdateMapper.insertPrrd(prrd);
            //再插入业务表
            bprr.setPrrId(prr.getPrrId());
            propertyUpdateMapper.insertBPrr(bprr);
            //再插入关联文件表
            fileRel.setBId(bprr.getBId());
            propertyUpdateMapper.insertFileRel(fileRel);
            return true;
        }
        catch (Exception e)
        {
            log.info(String.valueOf(e));
            throw new RuntimeException("保存产权登记信息失败", e);
        }

    }


    /**
     * 删除产权
     * @param dto
     * @return
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public boolean  remove(PropertyDTO dto) {
        String prrId=dto.getPrrId();
        //如果不存在则返回false
        if (propertyUpdateMapper.countById(prrId)==0) return false;
        //否则执行删除操作
        //首先获得bId
        String bId= propertyUpdateMapper.selectBidById(prrId);
        propertyUpdateMapper.deletePrrByprrId(prrId);
        propertyUpdateMapper.deletePrrdByprrId(prrId);
        propertyUpdateMapper.deleteBPrrByprrId(prrId);
        propertyUpdateMapper.deletefielRelBybId(bId);
        return true;
    }

    @Override
    public String updateProperty(PropertyDTO propertyDTO) {

        FFloor fFloor = ms.dtoToFFloor(propertyDTO);
        BuildingUnit unit = ms.dtoToBuildingUnit(propertyDTO);
        BuildingRoom room = ms.dtoToBuildingRoom(propertyDTO);
        PropertyRightRegistration prr = ms.addPropertyDtoToPrr(propertyDTO);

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
     * 审核产权
     * @param propertyDTO
     * @return
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public boolean checkPrr(PropertyDTO propertyDTO) {

        String prrId= propertyDTO.getPrrId();
        //如果id不存在,则返回错误
        if (propertyUpdateMapper.countById(prrId)==0) return false;
        //存在,则进行审核,把prr和bprr表审核状态设置为1
        propertyUpdateMapper.checkPrr(prrId);
        propertyUpdateMapper.checkBPrr(prrId);
        return true;
    }

    /**
     * 修改附件项
     * @param propertyDTO
     * @return
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public boolean updateFileRel(PropertyDTO propertyDTO)
    {

        String  bId= String.valueOf(propertyUpdateMapper.countById(propertyDTO.getPrrId()));
        if (bId!=null)
        {
            //转换为fileRel对象
            FileRel fileRel= ms.dtoToFileRel(propertyDTO);

            log.info(fileRel.getRelTypeCd());
            log.info(fileRel.getFileRealName());
            propertyUpdateMapper.updateFileRel(fileRel,bId);
            return true;
        }
        return false;
    }



}

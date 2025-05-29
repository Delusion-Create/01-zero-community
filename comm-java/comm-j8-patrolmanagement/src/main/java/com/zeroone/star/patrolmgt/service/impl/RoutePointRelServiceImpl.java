package com.zeroone.star.patrolmgt.service.impl;

import com.zeroone.star.patrolmgt.entity.yuxixia_DO;
import com.zeroone.star.patrolmgt.mapper.RoutePointRelMapper;
import com.zeroone.star.patrolmgt.service.RoutePointRelService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.RoutePointRelModifyImagesDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.AddRoutePointRelListDTO;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.time.LocalDateTime;
import java.time.format.DateTimeFormatter;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.ThreadLocalRandom;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author 阿伟
 * @since 2025-05-20
 */
@Service
public class RoutePointRelServiceImpl extends ServiceImpl<RoutePointRelMapper, yuxixia_DO> implements RoutePointRelService {

    @Autowired
    private RoutePointRelMapper routePointRelMapper;
    @Override
    public JsonVO<List<String>> addRoutePointRelListService(List<AddRoutePointRelListDTO> addRoutePointRelListAll)
    {
        List <String> resultList=new ArrayList<>();

        // 判断传入的参数是否为空
        if(addRoutePointRelListAll!=null) {

            // 遍历传入的参数
            for (AddRoutePointRelListDTO addRoutePointRel : addRoutePointRelListAll) {
<<<<<<< HEAD
                // 判断数据库中是否存在该条数据
                String markRoint =routePointRelMapper.selectRoutePoint(addRoutePointRel);
                if(markRoint==null){
                String prefix = "51";

                // 获取当前时间
                LocalDateTime now = LocalDateTime.now();
                // 设置时间格式
                DateTimeFormatter formatter = DateTimeFormatter.ofPattern("yyyyMMddHHmm");
                // 格式化时间
                String dateTimePart = now.format(formatter);

                // 生成随机数
                int randomNum = ThreadLocalRandom.current().nextInt(10000);
                // 格式化随机数
                String randomPart = String.format("%04d", randomNum);

                // 创建yuxixia_DO对象
                yuxixia_DO yuxixiaDO = new yuxixia_DO();
                // 设置inspectionId
                yuxixiaDO.setInspectionId(addRoutePointRel.getInspectionId());
                // 设置inspectionRouteId
                yuxixiaDO.setInspectionRouteId(addRoutePointRel.getInspectionRouteId());
                // 设置communityId
                yuxixiaDO.setCommunityId("2024022643710121");
                // 设置BId
                yuxixiaDO.setBId("-1");
                // 设置irpRelId
                yuxixiaDO.setIrpRelId(randomPart);
                // 设置状态码
                yuxixiaDO.setStatusCd("0");

                // 插入数据
                routePointRelMapper.insert(yuxixiaDO);
                // 将irpRelId添加到resultList中
                resultList.add(yuxixiaDO.getIrpRelId());
              }else {
                    yuxixia_DO yuxixiaDo=new yuxixia_DO();
                    yuxixiaDo=routePointRelMapper.selectById(markRoint);
                    yuxixiaDo.setStatusCd("1");
                    routePointRelMapper.updateById(yuxixiaDo);
                }

           }

            // 返回resultList
=======
                // 创建MsRoutePointRelMapperImpl对象
                MsRoutePointRelMapperImpl msRoutePointRelMapper = new MsRoutePointRelMapperImpl();
                // 调用routePointRel方法，将addRoutePointRel参数传入，将dto转化成do对象
                yuxixia_DO yuxixiaDO = msRoutePointRelMapper.routePointRel(addRoutePointRel);
                // 调用routePointRelMapper的updateById方法，将routePointRel参数传入
                routePointRelMapper.updateById(yuxixiaDO);
            // 将返回的值添加到resultList中
            resultList.add(yuxixiaDO.getInspectionId());
            }
            // 返回成功信息
>>>>>>> c427d3f8bd8364dd31e63e64fdd72d1ec5732d13
            return JsonVO.success(resultList);
        }
        // 返回resultList
        return JsonVO.success(resultList);
    }
    @Override
    public JsonVO<String> modifyRoutePointRelService(RoutePointRelModifyImagesDTO routePointRelModifyImagesDTO) {
<<<<<<< HEAD
        routePointRelMapper.modifyRoutePoint(routePointRelModifyImagesDTO);
=======
       // 判断传入的参数是否为空
       if(routePointRelModifyImagesDTO==null)
       {
           // 如果为空，返回失败信息
           return JsonVO.success("失败");
       }
        // 创建MsRoutePointRelMapperImpl对象
        MsRoutePointRelMapperImpl msRoutePointRelMapper = new MsRoutePointRelMapperImpl();
        // 根据传入的参数获取RoutePointRel对象，，将dto转化成do对象
        yuxixia_DO yuxixiaDO = msRoutePointRelMapper.routePointRel(routePointRelModifyImagesDTO);
        // 更新RoutePointRel对象
        routePointRelMapper.updateById(yuxixiaDO);
        // 返回成功信息
>>>>>>> c427d3f8bd8364dd31e63e64fdd72d1ec5732d13
        return JsonVO.success("成功");
    }

    @Override
<<<<<<< HEAD
    public JsonVO<String> removeRoutePointRelService(String irpRelId) {
        yuxixia_DO yuxixiaDo=routePointRelMapper.selectById(irpRelId);
        yuxixiaDo.setStatusCd("1");
        routePointRelMapper.updateById(yuxixiaDo);
=======
    public JsonVO<String> removeRoutePointRelService(String inspectionId) {
        // 设置状态为0
        String status= "0";
        // 创建AddRoutePointRelListDTO对象
        AddRoutePointRelListDTO addRoutePointRel=new AddRoutePointRelListDTO();

        // 设置inspectionId
        addRoutePointRel.setInspectionId(inspectionId);
        // 设置状态码
        addRoutePointRel.setStatusCd(status);
        // 获取创建时间
       String creatTime=routePointRelMapper.selectCreatTime(inspectionId);

        // 创建MsRoutePointRelMapperImpl对象
        MsRoutePointRelMapperImpl msRoutePointRelMapper = new MsRoutePointRelMapperImpl();
        // 调用routePointRel方法，将addRoutePointRel参数传入,
        yuxixia_DO yuxixiaDO = msRoutePointRelMapper.routePointRel(addRoutePointRel);
        // 更新routePointRel
        try{
        routePointRelMapper.updateById(yuxixiaDO);
        }catch (Exception e){
            e.printStackTrace();
        }
        // 返回null
>>>>>>> c427d3f8bd8364dd31e63e64fdd72d1ec5732d13
        return JsonVO.success("成功");
    }
}

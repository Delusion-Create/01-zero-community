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
            return JsonVO.success(resultList);
        }
        // 返回resultList
        return JsonVO.success(resultList);
    }
    @Override
    public JsonVO<String> modifyRoutePointRelService(RoutePointRelModifyImagesDTO routePointRelModifyImagesDTO) {
        routePointRelMapper.modifyRoutePoint(routePointRelModifyImagesDTO);
        return JsonVO.success("成功");
    }

    @Override
    public JsonVO<String> removeRoutePointRelService(String irpRelId) {
        yuxixia_DO yuxixiaDo=routePointRelMapper.selectById(irpRelId);
        yuxixiaDo.setStatusCd("1");
        routePointRelMapper.updateById(yuxixiaDo);
        return JsonVO.success("成功");
    }
}

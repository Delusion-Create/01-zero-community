package com.zeroone.star.patrolmgt.service.impl;

import com.zeroone.star.patrolmgt.entity.RoutePointRelDO;
import com.zeroone.star.patrolmgt.mapper.RoutePointRelMapper;
import com.zeroone.star.patrolmgt.service.RoutePointRelService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.RoutePointRelModifyImagesDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.AddRoutePointRelListDTO;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.ArrayList;
import java.util.List;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author 阿伟
 * @since 2025-05-20
 */
@Service
public class RoutePointRelServiceImpl extends ServiceImpl<RoutePointRelMapper, RoutePointRelDO> implements RoutePointRelService {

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
                // 创建MsRoutePointRelMapperImpl对象
                MsRoutePointRelMapperImpl msRoutePointRelMapper = new MsRoutePointRelMapperImpl();
                // 调用routePointRel方法，将addRoutePointRel参数传入，将dto转化成do对象
                RoutePointRelDO routePointRelDO = msRoutePointRelMapper.routePointRel(addRoutePointRel);
                // 调用routePointRelMapper的updateById方法，将routePointRel参数传入
                routePointRelMapper.updateById(routePointRelDO);
            // 将返回的值添加到resultList中
            resultList.add(routePointRelDO.getInspectionId());
            }
            // 返回成功信息
            return JsonVO.success(resultList);
        }
        // 返回失败信息
        return JsonVO.success(resultList);
    }
    @Override
    public JsonVO<String> modifyRoutePointRelService(RoutePointRelModifyImagesDTO routePointRelModifyImagesDTO) {
       // 判断传入的参数是否为空
       if(routePointRelModifyImagesDTO==null)
       {
           // 如果为空，返回失败信息
           return JsonVO.success("失败");
       }
        // 创建MsRoutePointRelMapperImpl对象
        MsRoutePointRelMapperImpl msRoutePointRelMapper = new MsRoutePointRelMapperImpl();
        // 根据传入的参数获取RoutePointRel对象，，将dto转化成do对象
        RoutePointRelDO routePointRelDO = msRoutePointRelMapper.routePointRel(routePointRelModifyImagesDTO);
        // 更新RoutePointRel对象
        routePointRelMapper.updateById(routePointRelDO);
        // 返回成功信息
        return JsonVO.success("成功");
    }

    @Override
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
       String creatTime=baseMapper.selectCreatTime(inspectionId);

        // 创建MsRoutePointRelMapperImpl对象
        MsRoutePointRelMapperImpl msRoutePointRelMapper = new MsRoutePointRelMapperImpl();
        // 调用routePointRel方法，将addRoutePointRel参数传入,
        RoutePointRelDO routePointRelDO = msRoutePointRelMapper.routePointRel(addRoutePointRel);
        // 更新routePointRel
        try{
        baseMapper.updateById(routePointRelDO);
        }catch (Exception e){
            e.printStackTrace();
        }
        // 返回null
        return JsonVO.success("成功");
    }
}

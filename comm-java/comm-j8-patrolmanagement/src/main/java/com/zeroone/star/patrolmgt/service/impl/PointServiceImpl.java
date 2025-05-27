package com.zeroone.star.patrolmgt.service.impl;

import cn.hutool.core.bean.BeanUtil;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.patrolmgt.entity.RenYiFei_InspectionPoint;
import com.zeroone.star.patrolmgt.mapper.PointMapper;
import com.zeroone.star.patrolmgt.service.PointService;
import com.zeroone.star.project.j8.patrolmgt.point.dto.AddPointDTO;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;

@Service
public class PointServiceImpl extends ServiceImpl<PointMapper, RenYiFei_InspectionPoint> implements PointService{
    @Resource
    private PointMapper pointMapper;
    @Override
    @Transactional
    public JsonVO<String> savePoint(AddPointDTO addPointDTO) {
        RenYiFei_InspectionPoint inspectionPoint = new RenYiFei_InspectionPoint();
        BeanUtil.copyProperties(addPointDTO, inspectionPoint, false);
        int flag = pointMapper.insert(inspectionPoint);
        if(flag != 1){
            return JsonVO.fail("不知道什么原因添加对象失败");
        }
        return JsonVO.success("添加成功");
    }
}

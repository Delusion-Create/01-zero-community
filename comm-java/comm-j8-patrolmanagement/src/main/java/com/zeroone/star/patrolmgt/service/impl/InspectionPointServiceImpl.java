package com.zeroone.star.patrolmgt.service.impl;

import com.zeroone.star.patrolmgt.mapper.InspectionPointMapper;
import com.zeroone.star.patrolmgt.service.IInspectionPointService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;


/**
 * 巡检点Service业务层处理
 * 
 * @author ruoyi
 * @date 2025-05-24
 */
@Service
public class InspectionPointServiceImpl implements IInspectionPointService
{
    @Autowired
    private InspectionPointMapper inspectionPointMapper;
    /**
     * 删除巡检点信息
     * 
     * @param inspectionId 巡检点主键
     * @return 结果
     */
    @Override
    @Transactional
    public String deleteInspectionPointByInspectionId(String inspectionId)
    {
        int success = inspectionPointMapper.deleteInspectionPointByInspectionId(inspectionId);
        if(success == 1){
            return "删除巡检点成功";
        }else{
            return "删除的巡检点不存在";
        }
    }
}

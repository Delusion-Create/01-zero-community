package com.zeroone.star.orgmanager.service.impl;

import com.zeroone.star.orgmanager.mapper.SchedulingMapper;
import com.zeroone.star.orgmanager.service.SchedulingService;
import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.List;

@Service
public class SchedulingServiceImpl implements SchedulingService {
    @Autowired
    SchedulingMapper schedulingMapper;

    @Override
    public List<SettingNameDTO> listName() {
        //从数据库中读取排班设置名称列表
        List<SettingNameDTO> list=schedulingMapper.selectName();
        return list;
    }
}

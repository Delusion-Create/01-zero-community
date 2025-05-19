package com.zeroone.star.project.j3.reportconfiguration.component;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.AddComponentDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.ComponentDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.ComponentQuery;
import com.zeroone.star.project.vo.JsonVO;

public interface ReportComponentApis {
    //分页查询报表组件
    JsonVO<PageDTO<ComponentDTO>>queryComponent(ComponentQuery query);

    //添加报表组件
    JsonVO<String> addComponent(AddComponentDTO addComponentDTO);

    //修改报表组件
    JsonVO<String> modifyComponent(ComponentDTO componentDTO);

    //删除报表组件
    JsonVO<String> removeComponent(String componentId);

}

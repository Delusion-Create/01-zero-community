package com.zeroone.star.project.j3.reportconfiguration.component;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.RCCCDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.RCCCQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.RCCCVO;
import org.springframework.web.bind.annotation.*;

import java.util.List;

public interface ReportComponentApis {

    default public JsonVO<PageDTO<RCCCVO>> queryAll(@RequestBody RCCCQuery query) {
        return null;
    }


    default public JsonVO<String> addCondition(@RequestBody RCCCDTO condition) {
        return null;
    }

    default public JsonVO<String> updateCondition(@RequestBody RCCCDTO condition) {
        return null;
    }

    default public JsonVO<RCCCVO> queryId(@PathVariable(value = "id", required = true) String id) {
        return null;
    }

    default public JsonVO<String> deleteCondition(@RequestBody List<String> ids) {
        return null;
    }
}

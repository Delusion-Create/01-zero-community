package com.zeroone.star.reportconfiguration.service;

import com.zeroone.star.project.dto.j3.reportconfiguration.message.ComponentRelDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.ReportComponentRelDTO;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.query.j3.reportconfiguration.message.ReportComponentRelQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentRelVo;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentVo;

import java.util.List;

public interface ReportMessageService {

    List<ReportComponentRelVo> ComponentRelPageList(ReportComponentRelQuery query);

    String saveComponentRel(ComponentRelDTO componentRelDTO);

    String deleteComponentRel(ReportComponentRelDTO reportComponentRelDTO);
}

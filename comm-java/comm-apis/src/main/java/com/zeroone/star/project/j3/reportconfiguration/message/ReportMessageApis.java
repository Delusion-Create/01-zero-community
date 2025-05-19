package com.zeroone.star.project.j3.reportconfiguration.message;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageAddDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.message.MessageQuery;
import com.zeroone.star.project.vo.JsonVO;

public interface ReportMessageApis {

    /**
     * 分页查询报表信息
     *
     * @param query
     * @return
     */

    JsonVO<PageDTO<MessageDTO>> listReportMessage(MessageQuery query);

    /**
     * 新增报表信息
     *
     * @param addDto
     * @return
     */
    JsonVO<String> addReportMessage(MessageAddDTO addDto);








}

package com.zeroone.star.project.j3.reportconfiguration.message;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageAddDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.message.MessageQuery;


import com.zeroone.star.project.dto.j3.reportconfiguration.message.ComponentRelDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.ReportComponentRelDTO;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.query.j3.reportconfiguration.message.ReportComponentRelQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentRelVo;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentVo;

import java.util.List;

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



    /**
     * 分页查询报表对应组件信息
     * @param query 查询条件
     * @return
     */
    public JsonVO<List<ReportComponentRelVo>> ComponentRelPageList(ReportComponentRelQuery query);

    /**
     * 查询所有组件
     * @param pageQuery 分页查询
     * @return
     */
    public JsonVO<List<ReportComponentVo>> ComponentPageList(PageQuery pageQuery);

    /**
     * 对报表添加组件关系
     * @param componentRelDTO  添加信息
     * @return
     */
    public JsonVO<String> saveComponentRel(ComponentRelDTO componentRelDTO);

    /**
     * 删除报表组件关系
     * @param componentRelDTO 删除信息
     * @return
     */
    public JsonVO<String> deleteComponentRel(ReportComponentRelDTO componentRelDTO);

    /**
     * 修改报表信息
     * @param messageDTO 修改内容
     * @return
     */
    public JsonVO<String> modifyReportMessage(MessageDTO messageDTO);

    /**
     * 删除报表信息
     * @param customId 报表id
     * @return
     */
    public JsonVO<String> removeReportMessage(String customId);
}

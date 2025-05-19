package com.zeroone.star.project.j3.reportconfiguration.component;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.AddComponentDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.ComponentDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.ComponentQuery;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.RCCCDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.RCCCQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.RCCCVO;
import org.springframework.web.bind.annotation.*;

import java.util.List;

public interface ReportComponentApis {
    //分页查询报表组件
    JsonVO<PageDTO<ComponentDTO>>queryComponent(ComponentQuery query);

    //添加报表组件
    JsonVO<String> addComponent(AddComponentDTO addComponentDTO);

    //修改报表组件
    JsonVO<String> modifyComponent(ComponentDTO componentDTO);

    //删除报表组件
    JsonVO<String> removeComponent(String componentId);
/**
 * 查询所有条件列表（分页）
 *
 * 该方法用于根据传入的查询条件对象 RCCCQuery 分页查询 RCCC 数据，并返回封装了分页数据的 JsonVO 对象。
 *
 * @param query 包含查询条件的对象
 * @return 返回一个 JsonVO 对象，其中包含分页结果 PageDTO<RCCCVO>
 */
public JsonVO<PageDTO<RCCCVO>> queryAll(@RequestBody RCCCQuery query);

/**
 * 添加条件
 *
 * 该方法用于添加新的 RCCC 条目，接收一个 RCCCDTO 对象作为请求体。
 *
 * @param condition 包含新增数据信息的对象
 * @return 返回一个 JsonVO 对象，表示操作结果，数据部分为 String 类型，通常用于返回成功或错误信息
 */
public JsonVO<String> addCondition(@RequestBody RCCCDTO condition);

/**
 * 更新条件
 *
 * 该方法用于更新已有的 RCCC 条目，接收一个 RCCCDTO 对象作为请求体。
 *
 * @param condition 包含更新数据信息的对象
 * @return 返回一个 JsonVO 对象，表示操作结果，数据部分为 String 类型，通常用于返回成功或错误信息
 */
public JsonVO<String> updateCondition(@RequestBody RCCCDTO condition);

/**
 * 根据 ID 查询单条记录
 *
 * 该方法用于根据指定的 ID 查询一条 RCCC 记录，并返回对应的视图对象 RCCCVO。
 *
 * @param id 要查询的记录的唯一标识符
 * @return 返回一个 JsonVO 对象，其中包含查询到的 RCCCVO 数据
 */
public JsonVO<RCCCVO> queryId(@PathVariable(value = "id", required = true) String id);

/**
 * 删除多条条件
 *
 * 该方法用于根据传入的 ID 列表批量删除 RCCC 记录。
 *
 * @param ids 需要删除的记录的 ID 列表
 * @return 返回一个 JsonVO 对象，表示操作结果，数据部分为 String 类型，通常用于返回成功或错误信息
 */
public JsonVO<String> deleteCondition(@RequestBody List<String> ids);

}

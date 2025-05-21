package com.zeroone.star.project.j8.patrolmgt.item;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemVO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 *  描述: 查询巡检项目接口
 * </p>
 * @author  panzhire
 * @version 1.0.0
 */
public interface ItemApis {
    /**
     * 获取巡检项目名称列表
     * @param communityId 小区编号
     * @return            查询结果
     */
    JsonVO<PageDTO<ItemVO>> listItem(String communityId);
    
    /**
     * 获取巡检项目列表（条件＋分页）
     * @param query 查询数据对象
     * @return      查询结果
     */
    JsonVO<PageDTO<ItemVO>> queryItemList(ItemQuery query);
}

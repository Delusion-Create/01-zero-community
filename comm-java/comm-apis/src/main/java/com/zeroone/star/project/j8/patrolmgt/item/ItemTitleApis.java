package com.zeroone.star.project.j8.patrolmgt.item;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemTitleQuery;
import com.zeroone.star.project.j8.patrolmgt.item.query.ListItemTitleQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemTitleVO;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemVO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 *  描述: 巡检题目接口
 * </p>
 */
public interface ItemTitleApis {
    /**
     * 获取巡检题目列表
     * @param query 查询数据对象
     * @return      查询结果
     */
    JsonVO<PageDTO<ItemTitleVO>> listItemTitle(ListItemTitleQuery query);
    
    /**
     * 分页查询巡检题目
     * @param query 查询数据对象
     * @return      查询结果
     */
    JsonVO<PageDTO<ItemTitleVO>> queryItemTitleList(ItemTitleQuery query);
}

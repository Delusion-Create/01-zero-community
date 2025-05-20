package com.zeroone.star.project.j8.patrolmgt.item;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemQuery;
import com.zeroone.star.project.j8.patrolmgt.item.query.ListItemQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemVO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 *  描述: 巡检项目接口
 * </p>
 */
public interface ItemApis {
    /**
     * 获取巡检项目列表
     * @param query 查询数据对象
     * @return      查询结果
     */
    JsonVO<PageDTO<ItemVO>> listItem(ListItemQuery query);
    
    /**
     * 分页查询巡检项目
     * @param query 查询数据对象
     * @return      查询结果
     */
    JsonVO<PageDTO<ItemVO>> queryItemList(ItemQuery query);
}

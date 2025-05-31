package com.zeroone.star.patrolmgt.service;

import com.zeroone.star.patrolmgt.entity.InspectionItemTitle;
import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemTitleQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemTitleVO;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author panzhire
 * @since 2025-05-29
 */
public interface IInspectionItemTitleService extends IService<InspectionItemTitle> {
    
    PageDTO<ItemTitleVO> queryItemTitleList(ItemTitleQuery query);
}

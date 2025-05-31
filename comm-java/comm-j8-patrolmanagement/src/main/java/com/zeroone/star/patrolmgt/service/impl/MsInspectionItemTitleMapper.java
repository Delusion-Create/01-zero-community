package com.zeroone.star.patrolmgt.service.impl;

import com.zeroone.star.patrolmgt.entity.InspectionItemTitle;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemTitleVO;
import org.mapstruct.Mapper;

/**
 * InspectionItemTitle对应的MapStruct接口
 */
@Mapper(componentModel = "spring")
public interface MsInspectionItemTitleMapper {
    
    /**
     * 将巡检题目实体类 InspectionItemTitle 转为 ItemVO
     *
     * @param itemTitle 巡检题目实体类
     * @return 巡检题目VO
     */
    ItemTitleVO itemTitleToVO(InspectionItemTitle itemTitle);
    
}

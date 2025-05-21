package com.zeroone.star.project.j8.patrolmgt.item;

import com.zeroone.star.project.j8.patrolmgt.item.dto.AddItemDTO;
import com.zeroone.star.project.j8.patrolmgt.item.dto.ItemDTO;
import com.zeroone.star.project.vo.JsonVO;
import springfox.documentation.spring.web.json.Json;

/**
 * 巡检项目接口
 */
public interface ItemApis {
    /**
     * 添加巡检项目
     * @param addItemDTO
     * @return
     */
    JsonVO<String> addItem(AddItemDTO addItemDTO);

    /**
     * 修改巡检项目
     * @param itemDTO
     * @return
     */
    JsonVO<String> modifyItem(ItemDTO itemDTO);

    /**
     * 删除巡检项目
     * @param ItemId
     * @return
     */
    JsonVO<String> removeItem(String ItemId);
}

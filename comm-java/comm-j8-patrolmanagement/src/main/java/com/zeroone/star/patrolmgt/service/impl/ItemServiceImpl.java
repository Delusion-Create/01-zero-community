package com.zeroone.star.patrolmgt.service.impl;

import cn.hutool.core.bean.BeanUtil;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.patrolmgt.entity.RenYiFei_InspectionItem;
import com.zeroone.star.patrolmgt.mapper.ItemMapper;
import com.zeroone.star.patrolmgt.service.ItemService;
import com.zeroone.star.project.j8.patrolmgt.item.dto.AddItemDTO;
import com.zeroone.star.project.j8.patrolmgt.item.dto.ItemDTO;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;

@Service
public class ItemServiceImpl extends ServiceImpl<ItemMapper, RenYiFei_InspectionItem> implements ItemService{
    @Resource
    private ItemMapper itemMapper;

    @Override
    @Transactional//开启事务
    public JsonVO<String> saveItem(AddItemDTO addItemDTO) {
        RenYiFei_InspectionItem inspectionItem = new RenYiFei_InspectionItem();
        BeanUtil.copyProperties(addItemDTO,inspectionItem,false);
        int result = itemMapper.insert(inspectionItem);
        if(result !=1){
            return JsonVO.fail("不知道什么原因添加巡检项目失败");
        }
        return JsonVO.success("添加成功");
    }

    @Override
    @Transactional
    public JsonVO<String> updateItem(ItemDTO itemDTO) {
        RenYiFei_InspectionItem inspectionItem = new RenYiFei_InspectionItem();
        BeanUtil.copyProperties(itemDTO,inspectionItem,false);
        int result = itemMapper.updateById(inspectionItem);
        if(result !=1){
            return JsonVO.fail("不知道什么原因更新对象失败");
        }
        return JsonVO.success("更新成功");
    }

    @Override
    @Transactional
    public JsonVO<String> removeItem(String itemId) {
        int result = itemMapper.deleteById(itemId);
        if(result !=1){
            return JsonVO.fail("不知道什么原因删除对象失败");
        }
        return JsonVO.success("删除成功");
    }
}

package com.zeroone.star.building.service.impl;

import com.zeroone.star.building.entity.TDict;
import com.zeroone.star.building.mapper.TDictMapper;
import com.zeroone.star.building.service.ITDictService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j5.community.building.TDictDTO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author langzi
 * @since 2025-05-23
 */
@Service
public class TDictServiceImpl extends ServiceImpl<TDictMapper, TDict> implements ITDictService {

    @Resource
    TDictMapper tDictMapper;
    @Override
    public TDictDTO getNameByState(String state) {
        return tDictMapper.getNameByState(state);
    }
}

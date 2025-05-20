package com.zeroone.star.patrolmgt.service.impl;

import com.alibaba.cloud.commons.lang.StringUtils;
import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.patrolmgt.entity.InspectionItemTitle;
import com.zeroone.star.patrolmgt.mapper.InspectionItemTitleMapper;
import com.zeroone.star.patrolmgt.service.IInspectionItemTitleService;
import org.springframework.stereotype.Service;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author 唐森权
 * @since 2025-05-16
 */
@Service
public class InspectionItemTitleServiceImpl extends ServiceImpl<InspectionItemTitleMapper, InspectionItemTitle> implements IInspectionItemTitleService {

    @Override
    public boolean existsById(String titleId) {
        if (StringUtils.isBlank(titleId)) {
            return false;
        }
        return this.baseMapper.exists(new LambdaQueryWrapper<InspectionItemTitle>()
                .eq(InspectionItemTitle::getTitleId, titleId));
    }
}

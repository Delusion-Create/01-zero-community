package com.zeroone.star.patrolmgt.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.patrolmgt.entity.InspectionItemTitle;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author 唐森权
 * @since 2025-05-16
 */
public interface IInspectionItemTitleService extends IService<InspectionItemTitle> {

    boolean existsById(String titleId);
}

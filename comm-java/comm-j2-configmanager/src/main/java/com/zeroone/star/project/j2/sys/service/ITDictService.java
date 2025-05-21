package com.zeroone.star.project.j2.sys.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.sys.entity.TDict;
import com.zeroone.star.project.query.j2.sys.dictionary.DictionaryQuery;
import com.zeroone.star.project.query.j2.sys.dictionary.TDictQuery;

public interface ITDictService extends IService<TDict> {
    /**
     * 分页查询
     * @param query 查询条件
     * @return 查询结果
     */
    PageDTO<TDictDTO> listAll(TDictQuery query);

    PageDTO<DictionaryDTO> listByConditions(DictionaryQuery query);
}

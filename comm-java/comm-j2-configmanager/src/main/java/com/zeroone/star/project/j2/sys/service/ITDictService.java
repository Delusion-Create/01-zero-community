package com.zeroone.star.project.j2.sys.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.AddTDictDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.sys.entity.TDict;
import com.zeroone.star.project.query.j2.sys.dictionary.DictionaryQuery;
import com.zeroone.star.project.query.j2.sys.dictionary.TDictQuery;
import com.zeroone.star.project.vo.ResultStatus;

import java.util.List;

public interface ITDictService extends IService<TDict> {
    /**
     * 分页查询
     * @param query 查询条件
     * @return 查询结果
     */
    PageDTO<TDictDTO> listAll(TDictQuery query);

    PageDTO<DictionaryDTO> listByConditions(DictionaryQuery query);

    ResultStatus addTDict(AddTDictDTO dto);

    ResultStatus modifyTDict(AddTDictDTO dto);

    //仅用于获取t_dict_spec表内的所有spec_name
    List<String> getAllSpecNames();
}

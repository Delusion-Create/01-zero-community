package com.zeroone.star.project.j2.configmanager;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.AddTDictDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.TDictDTO;
import com.zeroone.star.project.query.j2.configmanager.sys.dictionary.DictionaryQuery;
import com.zeroone.star.project.query.j2.configmanager.sys.dictionary.TDictQuery;
import com.zeroone.star.project.vo.JsonVO;


/**
 * 菜单目录接口定义
 */
public interface TDictApis {

    /**
     * 查询字典名称列表
     *
     * @return 字典名称列表
     */
    JsonVO<PageDTO<DictionaryDTO>> queryDictionary(DictionaryQuery query);

    /**
     * 分页查询目录
     *
     * @param query 查询参数
     * @return 菜单目录列表
     */
    JsonVO<PageDTO<TDictDTO>> queryTDict(
            TDictQuery query);


}

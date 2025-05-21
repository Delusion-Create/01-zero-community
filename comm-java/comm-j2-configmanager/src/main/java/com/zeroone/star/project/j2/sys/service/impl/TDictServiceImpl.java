package com.zeroone.star.project.j2.sys.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.sys.entity.TDict;
import com.zeroone.star.project.j2.sys.mapper.TDictMapper;
import com.zeroone.star.project.j2.sys.mapper.TDictSpecMapper;
import com.zeroone.star.project.j2.sys.service.ITDictService;
import com.zeroone.star.project.query.j2.sys.dictionary.DictionaryQuery;
import com.zeroone.star.project.query.j2.sys.dictionary.TDictQuery;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.List;

@Service
public class TDictServiceImpl
        extends ServiceImpl<TDictMapper, TDict>
        implements ITDictService
{
    @Resource
    private TDictMapper tDictMapper;

    @Resource
    private TDictSpecMapper tDictSpecMapper;


    //检查 table_name 是否存在于 t_dict_spec
    private boolean isTableNameValid(String tableName) {
        if (tableName == null || tableName.isEmpty()) {
            return false;
        }
        return tDictSpecMapper.existsByTableName(tableName);
    }

    @Override
    public PageDTO<TDictDTO> listAll(TDictQuery query) {
        Page<TDict> page = new Page<>(query.getPageIndex(), query.getPageSize());
        List<TDictDTO> dtoList = tDictMapper.selectWithSpecName(
                query.getSpecName(),
                query.getName(),
                query.getStatusCd(),
                query.getTableName(),
                query.getTableColumns()
        );

        // 构造分页结果
        Page<TDictDTO> dtoPage = new Page<>();
        dtoPage.setSize(page.getSize());
        dtoPage.setCurrent(page.getCurrent());
        dtoPage.setTotal(dtoList.size());
        dtoPage.setRecords(dtoList);

        return PageDTO.create(dtoPage, item -> item);
    }

    @Override
    public PageDTO<DictionaryDTO> listByConditions(DictionaryQuery condition) {
        Page<TDict> page = new Page<>(condition.getPageIndex(), condition.getPageSize());
        QueryWrapper<TDict> wrapper = new QueryWrapper<>();

        //固定条件:table_columns='rel_cd'
        wrapper.eq("table_columns", "rel_cd");

        //可选条件1:name不为空时添加
        if (condition.getName() != null && !condition.getName().isEmpty()) {
            wrapper.eq("name", condition.getName());
        }

        //可选条件2:tableName不为空时添加
        if (condition.getTableName() != null && !condition.getTableName().isEmpty()) {
            wrapper.eq("table_name", condition.getTableName());
        }

        Page<TDict> resultPage = tDictMapper.selectPage(page, wrapper);
        return PageDTO.create(resultPage, DictionaryDTO.class);
    }
}

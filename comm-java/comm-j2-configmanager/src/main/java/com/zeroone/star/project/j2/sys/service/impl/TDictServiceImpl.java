package com.zeroone.star.project.j2.sys.service.impl;

import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.sys.entity.TDict;
import com.zeroone.star.project.j2.sys.mapper.TDictMapper;
import com.zeroone.star.project.j2.sys.mapper.TDictSpecMapper;
import com.zeroone.star.project.j2.sys.service.ITDictService;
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
                query.getName(),
                query.getTableColumns(),
                query.getTableName()
        );

        // 构造分页结果
        Page<TDictDTO> dtoPage = new Page<>();
        dtoPage.setSize(page.getSize());
        dtoPage.setCurrent(page.getCurrent());
        dtoPage.setTotal(dtoList.size());
        dtoPage.setRecords(dtoList);

        return PageDTO.create(dtoPage, item -> item);
    }
}

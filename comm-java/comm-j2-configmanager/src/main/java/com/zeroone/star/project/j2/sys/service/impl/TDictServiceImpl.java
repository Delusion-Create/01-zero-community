package com.zeroone.star.project.j2.sys.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.AddTDictDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.sys.entity.TDict;
import com.zeroone.star.project.j2.sys.entity.TDictSpec;
import com.zeroone.star.project.j2.sys.mapper.TDictMapper;
import com.zeroone.star.project.j2.sys.mapper.TDictSpecMapper;
import com.zeroone.star.project.j2.sys.service.ITDictService;
import com.zeroone.star.project.query.j2.sys.dictionary.DictionaryQuery;
import com.zeroone.star.project.query.j2.sys.dictionary.TDictQuery;
import com.zeroone.star.project.vo.ResultStatus;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.time.LocalDateTime;
import java.time.format.DateTimeFormatter;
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

    //添加字典
    @Override
    public ResultStatus addTDict(AddTDictDTO dto) {
        List<String> specNames=getAllSpecNames();

        //检查输入的specName值是否合法
        String testName=dto.getSpecName();
        boolean flag = false;
        for (String specName : specNames) {
            if(specName.equals(testName)){
                flag=true;
                break;
            }
        }
        if(!flag) return ResultStatus.FAIL;

        // 1. 根据 specName 查询 t_dict_spec 获取 tableName 和 tableColumns
        TDictSpec spec = tDictSpecMapper.selectBySpecName(testName);

        // 2. 构造 TDict 实体
        TDict tDict = new TDict();
        tDict.setId(tDictMapper.selectMaxId()+1);
        tDict.setStatusCd(dto.getStatusCd());
        tDict.setName(dto.getName());
        tDict.setDescription(dto.getDescription());

        tDict.setCreateTime(LocalDateTime.now());

        tDict.setTableName(spec.getTableName());
        tDict.setTableColumns(spec.getTableColumns());

        // 3. 存入数据库
        boolean success = this.save(tDict);

        return success ? ResultStatus.SUCCESS : ResultStatus.FAIL;
    }

    //修改字典
    @Override
    public ResultStatus modifyTDict(AddTDictDTO dto) {
        TDict tDict = tDictMapper.selectById(dto.getId());
        if (tDict == null||!isTableNameValid(tDict.getTableName())) {
            return ResultStatus.FAIL;
        }
        TDictSpec spec =tDictSpecMapper.selectBySpecName(tDict.getTableName());
        tDict.setName(dto.getName());
        tDict.setTableName(spec.getTableName());
        tDict.setTableColumns(spec.getTableColumns());
        tDict.setStatusCd(dto.getStatusCd());
        tDict.setDescription(dto.getDescription());
        tDict.setCreateTime(LocalDateTime.now());

        boolean success = this.updateById(tDict);
        return success ? ResultStatus.SUCCESS : ResultStatus.FAIL;
    }

    //仅用于获取t_dict_spec表中的所有spec_name字段
    @Override
    public List<String> getAllSpecNames() {
        return tDictSpecMapper.getAllSpecNames();
    }

    //仅用于检查 table_name 是否存在于 t_dict_spec
    private boolean isTableNameValid(String tableName) {
        if (tableName == null || tableName.isEmpty()) {
            return false;
        }
        return tDictSpecMapper.existsByTableName(tableName);
    }


}

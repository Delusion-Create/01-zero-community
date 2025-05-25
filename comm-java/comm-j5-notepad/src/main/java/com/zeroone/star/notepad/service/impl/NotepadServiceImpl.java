package com.zeroone.star.notepad.service.impl;

import cn.hutool.core.bean.BeanUtil;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.notepad.entity.NotePad;
import com.zeroone.star.notepad.mapper.NotepadMapper;
import com.zeroone.star.notepad.service.NotepadService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.notepad.AddNotepadDTO;
import com.zeroone.star.project.dto.j5.community.notepad.NotepadDTO;
import com.zeroone.star.project.query.j5.community.notepad.NotepadQuery;
import lombok.extern.slf4j.Slf4j;
import org.apache.commons.lang.StringUtils;
import org.springframework.stereotype.Service;


import java.util.List;

@Service
@Slf4j
public class NotepadServiceImpl extends ServiceImpl<NotepadMapper, NotePad> implements NotepadService {

    /**
     * 分页查询业主反馈
     * @param query 分页查询参数
     * @return 返回分页查询的结果
     */
    @Override
    public PageDTO<NotepadDTO> list(NotepadQuery query) {
        log.info("分页查询成功");
        if(query.getPageIndex() <= 0 || query.getPageSize() <= 0){
            throw new RuntimeException("分页查询参数有误");
        }
        Page<NotePad> page = new Page<>(query.getPageIndex(), query.getPageSize());
        //分页查询结果
        Page<NotePad> result = this.lambdaQuery()
                .select(NotePad::getNoteId, NotePad::getRoomId, NotePad::getRoomName, NotePad::getObjName, NotePad::getLink, NotePad::getNoteType, NotePad::getTitle, NotePad::getCreateUserName, NotePad::getState, NotePad::getCreateTime)
                .like(StringUtils.isNotBlank(query.getRoomName()), NotePad::getRoomName, query.getRoomName())
                .eq(StringUtils.isNotBlank(query.getState()), NotePad::getState, query.getState())
                .eq(StringUtils.isNotBlank(query.getNoteType()), NotePad::getNoteType, query.getNoteType())
                .eq(NotePad::getStatusCd, "0")
                .orderByDesc(NotePad::getCreateTime)
                .page(page);
        List<NotePad> records = result.getRecords();
        //将数据集合转换为dto
        List<NotepadDTO> list = BeanUtil.copyToList(records, NotepadDTO.class);
        list.forEach(i -> log.info("{}",  i));
        //封装返回
        PageDTO<NotepadDTO> pageDTO = new PageDTO<>();
        pageDTO.setPageIndex(result.getCurrent());
        pageDTO.setPageSize(result.getSize());
        pageDTO.setRows(list);
        pageDTO.setTotal(result.getTotal());
        return pageDTO;
    }

    /**
     * 增加业主反馈
     * @param addNotepadDTO 添加业主反馈参数
     * @return 将业主反馈的信息返回
     */
    @Override
    public NotePad saveNotePad(AddNotepadDTO addNotepadDTO) {
        log.info("开始新增业主反馈：{}",addNotepadDTO);
        //属性复制
        NotePad notepad = BeanUtil.copyProperties(addNotepadDTO, NotePad.class);
        notepad.setState("W");
        //保存
        boolean flag = save(notepad);
        if(!flag){
            throw new RuntimeException("保存失败");
        }
        return notepad;
    }

    /**
     * 更新业主反馈
     * @param notepadDTO 已经修改的参数
     */
    @Override
    public void updateNotePad(NotepadDTO notepadDTO) {
        //属性复制
        NotePad notePad = BeanUtil.copyProperties(notepadDTO, NotePad.class);
        //将状态设为进行中
        notePad.setState("W");
        //更新
        boolean flag = updateById(notePad);
        if (!flag){
            throw new RuntimeException("修改失败");
        }
    }

    /**
     * 根据id删除业主反馈
     * @param notepadId 反馈id
     */
    @Override
    public void removeNotePad(String notepadId)     {
        log.info("删除业主反馈,删除的id是:{}",notepadId);
        boolean flag = removeById(notepadId);
        if(!flag){
            throw new RuntimeException("删除失败");
        }
    }
}

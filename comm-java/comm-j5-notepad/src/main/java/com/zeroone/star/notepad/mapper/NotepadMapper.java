package com.zeroone.star.notepad.mapper;


import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.notepad.entity.NotePad;
import org.apache.ibatis.annotations.Mapper;


@Mapper
public interface NotepadMapper extends BaseMapper<NotePad> {
}

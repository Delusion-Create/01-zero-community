package com.zeroone.star.project.j2.sys.service.impl;

import com.zeroone.star.project.dto.j2.sys.dictionary.AddDictionaryDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.AddTDictDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.sys.entity.TDict;
import org.mapstruct.Mapper;
import org.mapstruct.Mapping;

import java.util.Dictionary;

@Mapper(componentModel = "spring")
public interface MSTDictMapper {
    @Mapping(source = "name", target = "specName")
    TDictDTO tDictToDto(TDict tdo);

    TDict addDtoToDo(AddTDictDTO dto);

    TDict dtoToDo(TDictDTO dto);

    DictionaryDTO DictToDto(TDict tdo);

    TDict addDictToDo(AddDictionaryDTO dto);

    TDict dtoToDo(AddDictionaryDTO dto);
}

package com.zeroone.star.reportconfiguration.service.impl;

import com.zeroone.star.project.dto.j3.reportconfiguration.component.RCCDTO;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.RCCVO;
import com.zeroone.star.reportconfiguration.entity.RCCDO;
import org.mapstruct.Mapper;

@Mapper(componentModel = "spring")
public interface MsRCCMapper {
    RCCDTO DO_DTO(RCCDO src);
    RCCVO DO_VO(RCCDO src);
    RCCDO DTO_DO(RCCDTO src);
}

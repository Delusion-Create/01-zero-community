package com.zeroone.star.publicity.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.publicity.PublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.PublicityDetailDTO;
import com.zeroone.star.project.query.j5.community.publicity.PublicityDetailQuery;
import com.zeroone.star.project.query.j5.community.publicity.PublicityQuery;


import java.util.List;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author wuguanfengyue
 * @since 2025-05-25
 */
public interface PublicityQueryService {
    PageDTO<PublicityDTO> queryList(PublicityQuery query);
    List<PublicityDetailDTO> queryDetail(PublicityDetailQuery query);
}

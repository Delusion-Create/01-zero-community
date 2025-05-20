package com.zeroone.star.project.j5.community.mycommunity;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.mycommunity.ModifyMycommunityDTO;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j5.community.mycommunity.MycommunityVO;

/**
 * <p>
 * 描述：我的小区接口
 *      猕猴桃本桃 : 查看入驻小区、修改入驻小区（部分信息）
 * </p>
 * @author 猕猴桃本桃
 * @version 1.0.0
 */
public interface MyCommunityApis {
    /**
     * 根据当前登录用户获取我的小区信息
     * @return 我的小区数据展示模型
     */
    JsonVO<PageDTO<MycommunityVO>> queryMyCommunity(PageQuery query);

    /**
     * 修改入住小区
     * @param modifyMycommunityDTO 修改我的小区数据模型
     * @return 修改结果
     */
    JsonVO<String> modifyMyCommunity(ModifyMycommunityDTO modifyMycommunityDTO);
}

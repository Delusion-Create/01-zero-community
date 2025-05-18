package com.zeroone.star.mycommunity.controller;

import com.zeroone.star.project.j5.community.mycommunity.MyCommunityApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：我的小区的控制器
 * </p>
 * @author 猕猴桃本桃
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/mycommunity")
@Api(tags = "我的小区")
public class MyCommunityController implements MyCommunityApis {
}

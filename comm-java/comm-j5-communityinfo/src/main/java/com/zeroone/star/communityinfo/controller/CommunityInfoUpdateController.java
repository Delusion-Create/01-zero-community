package com.zeroone.star.communityinfo.controller;

import com.zeroone.star.project.j5.info.communityinfo.CommunityInfoQueryApis;
import com.zeroone.star.project.j5.info.communityinfo.CommunityInfoUpdateApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：小区信息增删改的控制器
 * </p>
 * @author 锅巴
 * @version 1.0.0
 */
@RestController
@RequestMapping("/info/communityinfo")
@Api(tags = "小区信息-增删改")
public class CommunityInfoUpdateController implements CommunityInfoUpdateApis {
}

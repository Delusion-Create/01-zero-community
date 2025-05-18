package com.zeroone.star.communityinfo.controller;

import com.zeroone.star.project.j5.community.CommunityInfoApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：小区信息的控制器
 * </p>
 * @author TODO
 * @version 1.0.0
 */
@RestController
@RequestMapping("/communityinfo")
@Api(tags = "小区信息")
public class CommunityInfoController implements CommunityInfoApis {
}

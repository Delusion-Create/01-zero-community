package com.zeroone.star.renovation.controller;

import com.zeroone.star.project.j5.community.renovation.RenovationApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：房屋装修基础接口的控制器
 * </p>
 * @author 西班牙馅饼
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/renovation")
@Api(tags = "房屋装修-基础接口")
public class RenovationController implements RenovationApis {
}

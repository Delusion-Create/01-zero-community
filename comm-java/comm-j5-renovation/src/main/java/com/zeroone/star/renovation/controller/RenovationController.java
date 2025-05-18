package com.zeroone.star.renovation.controller;

import com.zeroone.star.project.j5.renovation.RenovationApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：房屋装修的控制器
 * </p>
 * @author TODO
 * @version 1.0.0
 */
@RestController
@RequestMapping("/renovation")
@Api(tags = "房屋装修")
public class RenovationController implements RenovationApis {
}

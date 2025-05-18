package com.zeroone.star.publicity.controller;

import com.zeroone.star.project.j5.publicity.PublicityApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：小区公示的控制器
 * </p>
 * @author TODO
 * @version 1.0.0
 */
@RestController
@RequestMapping("/publicity")
@Api(tags = "小区公示")
public class PublicityController implements PublicityApis {
}

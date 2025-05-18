package com.zeroone.star.publicity.controller;

import com.zeroone.star.project.j5.community.publicity.PublicityUpdateApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：小区公示查询的控制器
 * </p>
 * @author 语
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/property")
@Api(tags = "小区公示-增删改")
public class PublicityUpdateController implements PublicityUpdateApis {
}

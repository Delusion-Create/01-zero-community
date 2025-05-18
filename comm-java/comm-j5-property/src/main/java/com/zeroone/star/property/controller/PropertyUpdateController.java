package com.zeroone.star.property.controller;

import com.zeroone.star.project.j5.community.property.PropertyUpdateApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：产权登记增删改相关的控制器
 * </p>
 * @author Jungle
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/property")
@Api(tags = "产权登记-增删改")
public class PropertyUpdateController implements PropertyUpdateApis {
}

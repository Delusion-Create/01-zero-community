package com.zeroone.star.property.controller;

import com.zeroone.star.project.j5.property.PropertyApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：产权登记的控制器
 * </p>
 * @author TODO
 * @version 1.0.0
 */
@RestController
@RequestMapping("/property")
@Api(tags = "产权登记")
public class PropertyController implements PropertyApis {
}

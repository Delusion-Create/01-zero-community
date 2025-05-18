package com.zeroone.star.renovation.controller;

import com.zeroone.star.project.j5.community.renovation.RenovationApis;
import com.zeroone.star.project.j5.community.renovation.RenovationRecordApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：房屋装修跟进记录的控制器
 * </p>
 * @author 天干勿躁
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/renovation")
@Api(tags = "房屋装修-跟进记录")
public class RenovationRecordController implements RenovationRecordApis {
}

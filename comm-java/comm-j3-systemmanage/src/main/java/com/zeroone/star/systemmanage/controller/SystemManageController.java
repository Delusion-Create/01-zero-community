package com.zeroone.star.systemmanage.controller;

import com.zeroone.star.project.j3.cachemanage.CacheManageApis;
import com.zeroone.star.project.j3.systemmanage.SystemManageApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/systemmanage")
@Api(tags = "系统管理")
public class SystemManageController implements SystemManageApis {
}

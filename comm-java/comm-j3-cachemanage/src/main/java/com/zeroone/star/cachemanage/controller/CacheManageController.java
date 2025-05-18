package com.zeroone.star.cachemanage.controller;

import com.zeroone.star.project.j3.cachemanage.CacheManageApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/cachemanage")
@Api(tags = "缓存管理")
public class CacheManageController implements CacheManageApis {
}

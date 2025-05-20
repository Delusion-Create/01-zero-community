package com.zeroone.star.cachemanage.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.cachemanage.CacheDto;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.query.j3.cachemanage.CacheQuery;
import com.zeroone.star.project.j3.cachemanage.CacheManageApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.cachemanage.CacheVo;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/cachemanage")
@Api(tags = "缓存管理")
public class CacheManageController implements CacheManageApis {
    /**
     *
     * @param pageQuery 输入信息和分页信息
     * @return 查询后的信息
     */
    @GetMapping("/queryAllCaches")
    @ApiOperation(value = "获取全部缓存操作列表（条件+分页）")
    @Override
    public JsonVO<PageDTO<CacheVo>> queryAllCaches(PageQuery pageQuery){
        return null;
    }

    /**
     *
     * @param cacheQuery 输入的信息
     * @return 根据ID查询的信息
     */
    @GetMapping("/queryOneCache")
    @ApiOperation(value = "根据ID获取缓存操作列表（条件+分页）")
    @Override
    public JsonVO<PageDTO<CacheVo>> queryOneCaches(CacheQuery cacheQuery){
        return null;
    }

    @PostMapping("/flushCache")
    @ApiOperation(value = "刷新缓存")
    @Override
    public JsonVO flushCache(@RequestBody CacheDto cacheDto){
        return null;
    }


}

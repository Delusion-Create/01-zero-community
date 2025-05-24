package com.zeroone.star.menumana.service.impl.privilege;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.menumana.entity.privilege.Privilege;
import com.zeroone.star.menumana.mapper.privilege.PrivilegeMapper;
import com.zeroone.star.menumana.service.privilege.IPrivilegeService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.privilege.PrivilegeDTO;
import com.zeroone.star.project.query.j1.privilege.PrivilegeQuery;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.data.redis.core.HashOperations;
import org.springframework.data.redis.core.RedisTemplate;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.stream.Collectors;

/**
 * @author cv
 * @description 针对表【p_privilege】的数据库操作Service实现
 * @createDate 2025-05-20 17:05:06
 */
@Service
public class PrivilegeServiceImpl extends ServiceImpl<PrivilegeMapper,Privilege> implements IPrivilegeService {

    @Resource
    MsPrivilegeMapper ms;

    @Autowired
    private PrivilegeMapper privilegeMapper;

    @Autowired
    private RedisTemplate redisTemplate;

    /*
    * 缓存前缀
    * */
    private static final String PRIVILEGE_CACHE_KEY = "privilege:cache:";
    /*
    * 缓存过期时间
    * */
    private static final long CACHE_EXPIRE_TIME = 30;

    /*
    * 实现查询代码（分页+条件）
    * */
    @Override
    public PageDTO<PrivilegeDTO> listByCondition(PrivilegeQuery query) {
        if (query.getMId() == null) {
            throw new IllegalArgumentException("mId不能为空");
        }
        /*
        * 生成缓存key
        * */
        String cacheKey = generateCacheKey(query);
        // 尝试从Redis获取缓存
        Map<Object, Object> cacheMap = redisTemplate.opsForHash().entries(cacheKey);
        // 缓存存在则直接返回
        if (!cacheMap.isEmpty()) {
            return buildPageDTOFromCache(cacheMap, query);
        }
        //缓存不存在，查询数据库
        QueryWrapper<Privilege> wrapper = new QueryWrapper<>();
        wrapper.eq("m_id", query.getMId())
                .eq(query.getPId() != null, "p_id", query.getPId())
                .like(!StringUtils.isEmpty(query.getName()), "name", query.getName())
                .orderBy(true,true,"p_id");
        long pageIndex = query.getPageIndex() > 0 ? query.getPageIndex() : 1;
        long pageSize = query.getPageSize() > 0 ? query.getPageSize() : 10;
        Page<Privilege> page = new Page<>(pageIndex,pageSize);
        Page<Privilege> pageResult = privilegeMapper.selectPage(page,wrapper);
        //将查询结果存入Redis
        saveResultToRedis(cacheKey,pageResult);
        return PageDTO.create(pageResult,ms::PrivilegeToDto);
    }


    /*
    * 将查询结果存入Redis
    * */
    private void saveResultToRedis(String cacheKey, Page<Privilege> pageResult) {
        HashOperations<String, Object, Object> hashOps = redisTemplate.opsForHash();
        // 存储分页信息
        hashOps.put(cacheKey, "total", pageResult.getTotal());
        hashOps.put(cacheKey, "size", pageResult.getSize());
        hashOps.put(cacheKey, "current", pageResult.getCurrent());
        // 存储数据列表
        List<PrivilegeDTO> dtoList = pageResult.getRecords().stream()
                .map(ms::PrivilegeToDto)
                .collect(Collectors.toList());
        hashOps.put(cacheKey, "records", dtoList);
        // 设置缓存过期时间
        redisTemplate.expire(cacheKey, CACHE_EXPIRE_TIME, TimeUnit.MINUTES);
    }
    /*
    * 生成缓存key
    * */
    private String generateCacheKey(PrivilegeQuery query) {
        StringBuilder keyBuilder = new StringBuilder();
        keyBuilder.append("mid:").append(query.getMId());

        if(query.getPId()!=null){
            keyBuilder.append(",pid:").append(query.getPId());
        }
        if(!StringUtils.isEmpty(query.getName())){
            keyBuilder.append(",name:").append(query.getName());
        }
        long pageIndex = query.getPageIndex() > 0 ? query.getPageIndex() : 1;
        long pageSize = query.getPageSize() > 0 ? query.getPageSize() : 10;
        keyBuilder.append(",page:").append(pageIndex).append(",pageSize:").append(pageSize);
        return keyBuilder.toString();
    }
/*
* 从缓存构建PageDTO
* */
    private PageDTO<PrivilegeDTO> buildPageDTOFromCache(Map<Object, Object> cacheMap, PrivilegeQuery query) {
        long total = Long.valueOf(cacheMap.get("total").toString());
        long current = Long.valueOf(cacheMap.get("current").toString());
        long size = Long.valueOf(cacheMap.get("size").toString());

        @SuppressWarnings("unchekched")
        List<PrivilegeDTO> records = (List<PrivilegeDTO>) cacheMap.get("records");
        Page<PrivilegeDTO> page = new Page<>(current,size,total);
        page.setRecords(records);
        return PageDTO.create(page,dto->dto);
    }


}

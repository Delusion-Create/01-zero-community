package com.zeroone.star.oauth2.service.impl.oauth2;

import com.zeroone.star.oauth2.entity.Menu;
import com.zeroone.star.oauth2.entity.Role;
import com.zeroone.star.oauth2.service.IMenuService;
import com.zeroone.star.oauth2.service.IRoleService;
import com.zeroone.star.project.constant.RedisConstant;
import org.springframework.data.redis.core.RedisTemplate;
import org.springframework.stereotype.Service;

import javax.annotation.PostConstruct;
import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

/**
 * <p>
 * 描述：资源与角色缓存初始化服务
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Service
public class ResourcesServiceImpl {
    @Resource
    private RedisTemplate<String, Object> redisTemplate;
    @Resource
    private IMenuService menuService;
    @Resource
    private IRoleService roleService;

    /**
     * 加载资源与角色缓存
     * @param isClearCacheBeforeLoad 加载前是否清除缓存
     */
    public void loadData(boolean isClearCacheBeforeLoad) {
        try {
        // 清除缓存
        if (isClearCacheBeforeLoad) {
            redisTemplate.delete(RedisConstant.RESOURCE_ROLES_MAP);
        }

        // 定义缓存map
        Map<String, List<String>> resourceRolesMap = new TreeMap<>();
            
        // 1 获取所有菜单
        List<Menu> tMenus = menuService.listAllLinkUrl();
            if (tMenus != null && !tMenus.isEmpty()) {
        tMenus.forEach(menu -> {
                    try {
            // 2 获取菜单对应的角色
            List<Role> rolesMenu = roleService.listRoleByMenuPath(menu.getLinkUrl());
            List<String> roles = new ArrayList<>();
                        if (rolesMenu != null) {
                            rolesMenu.forEach(role -> {
                                if (role.getKeyword() != null) {
                                    roles.add(role.getKeyword());
                                }
                            });
                        }
            resourceRolesMap.put(menu.getLinkUrl(), roles);
                    } catch (Exception e) {
                        System.err.println("处理菜单权限失败: " + menu.getLinkUrl() + ", 错误: " + e.getMessage());
                    }
        });
            }

        // 将资源缓存到redis
            if (!resourceRolesMap.isEmpty()) {
        redisTemplate.opsForHash().putAll(RedisConstant.RESOURCE_ROLES_MAP, resourceRolesMap);
                System.out.println("权限资源缓存初始化完成，共缓存 " + resourceRolesMap.size() + " 个资源");
            } else {
                System.out.println("未找到任何菜单资源，跳过权限缓存初始化");
            }
        } catch (Exception e) {
            System.err.println("权限资源缓存初始化失败: " + e.getMessage());
            e.printStackTrace();
            // 不抛出异常，避免影响服务启动
        }
    }

    @PostConstruct
    public void init() {
        System.out.println("开始初始化权限资源缓存...");
        loadData(false);
    }
}

package com.zeroone.star.oauth2.service.impl.oauth2;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.zeroone.cloud.oauth2.entity.SecurityUser;
import com.zeroone.cloud.starter.oauth2.service.LoadUserDetailService;
import com.zeroone.star.oauth2.entity.Role;
import com.zeroone.star.oauth2.entity.User;
import com.zeroone.star.oauth2.service.IRoleService;
import com.zeroone.star.oauth2.service.IUserService;
import org.springframework.security.core.userdetails.UsernameNotFoundException;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.List;
import java.util.stream.Collectors;

/**
 * <p>
 * 描述：加载用户信息服务实现
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Service
public class LoadUserDetailServiceImpl implements LoadUserDetailService {
    @Resource
    IUserService userService;
    @Resource
    IRoleService roleService;

    @Override
    public SecurityUser loadUserDetailForMgr(String username) throws UsernameNotFoundException {
        try {
        // 1 通过用户名查找用户对象
            QueryWrapper<User> userWrapper = new QueryWrapper<>();
            userWrapper.eq("username", username);
            User user = userService.getOne(userWrapper);
            
        if (user == null) {
                throw new UsernameNotFoundException("用户名或密码错误：" + username);
        }
            
        // 2 通过用户ID获取角色列表
        List<Role> roles = roleService.listRoleByUserId(user.getId());
            
        // 3 构建权限角色对象
            List<String> authorities = roles.stream()
                    .map(Role::getKeyword)
                    .collect(Collectors.toList());
                    
            return SecurityUser.create(user, user.getUsername(), user.getPassword(), authorities);
        } catch (Exception e) {
            throw new UsernameNotFoundException("用户认证失败：" + e.getMessage(), e);
        }
    }

    @Override
    public SecurityUser loadUserDetailForUser(String username) throws UsernameNotFoundException {
        throw new UsernameNotFoundException("用户端查找用户尚未实现");
    }
}

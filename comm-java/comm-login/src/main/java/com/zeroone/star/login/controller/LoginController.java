package com.zeroone.star.login.controller;

import cn.hutool.captcha.CaptchaUtil;
import cn.hutool.captcha.LineCaptcha;
import cn.hutool.core.bean.BeanUtil;
import cn.hutool.core.util.StrUtil;
import com.zeroone.cloud.oauth2.entity.Oauth2Token;
import com.zeroone.star.login.service.IMenuService;
import com.zeroone.star.login.service.OauthService;
import com.zeroone.star.project.components.user.UserDTO;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.dto.login.LoginDTO;
import com.zeroone.star.project.dto.login.Oauth2TokenDTO;
import com.zeroone.star.project.dto.login.RefreshTokenDTO;
import com.zeroone.star.project.login.LoginApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.ResultStatus;
import com.zeroone.star.project.vo.login.LoginVO;
import com.zeroone.star.project.vo.login.MenuTreeVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.cloud.context.config.annotation.RefreshScope;
import org.springframework.data.redis.core.StringRedisTemplate;
import org.springframework.jdbc.core.JdbcTemplate;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.sql.Timestamp;
import java.time.LocalDateTime;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.TimeUnit;

/**
 * <p>
 * 描述：登录接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@RestController
@RequestMapping("login")
@Api(tags = "login")
@RefreshScope // 支持Nacos配置动态刷新
public class LoginController implements LoginApis {
    
    @Resource
    OauthService oAuthService;
    @Resource
    UserHolder userHolder;
    @Resource
    private StringRedisTemplate stringRedisTemplate;
    @Resource
    private JdbcTemplate jdbcTemplate;
    @Resource
    IMenuService menuService;
    
    @Value("${zo.cloud.starter.oauth2.mgr-id}")
    String clientId;

    @Value("${zo.cloud.starter.oauth2.mgr-password}")
    String clientPassword;
    
    // Redis键前缀
    private static final String CAPTCHA_PREFIX = "captcha:";
    private static final String TOKEN_BLACKLIST_PREFIX = "token:blacklist:";
    // 验证码过期时间（秒）
    private static final long CAPTCHA_EXPIRATION = 300;
    
    // 验证码开关配置 - 支持Nacos动态配置
    @Value("${zo.captcha.enabled:true}")
    private boolean captchaEnabled;
    
    // 验证码配置参数
    @Value("${zo.captcha.width:120}")
    private int captchaWidth;
    @Value("${zo.captcha.height:40}")
    private int captchaHeight;
    @Value("${zo.captcha.codeCount:4}")
    private int captchaCodeCount;
    @Value("${zo.captcha.lineCount:10}")
    private int captchaLineCount;

    @ApiOperation(value = "获取验证码")
    @GetMapping("captcha")
    public JsonVO<Map<String, String>> getCaptcha() {
        try {
            // 使用Hutool生成图形验证码
            LineCaptcha lineCaptcha = CaptchaUtil.createLineCaptcha(captchaWidth, captchaHeight, captchaCodeCount, captchaLineCount);
            
            // 获取验证码文本和图片
            String code = lineCaptcha.getCode();
            String base64Image = lineCaptcha.getImageBase64Data();
            
            // 生成验证码ID
            String captchaId = UUID.randomUUID().toString();
            
            // 验证码存入Redis，设置过期时间
            stringRedisTemplate.opsForValue().set(CAPTCHA_PREFIX + captchaId, code, CAPTCHA_EXPIRATION, TimeUnit.SECONDS);
            
            // 返回验证码ID和图片
            Map<String, String> result = new HashMap<>();
            result.put("captchaId", captchaId);
            result.put("captchaImage", base64Image);
            result.put("codeLength", String.valueOf(captchaCodeCount));
            result.put("expireTime", String.valueOf(CAPTCHA_EXPIRATION));
            
            return JsonVO.success(result);
        } catch (Exception e) {
            return JsonVO.create(null, ResultStatus.FAIL.getCode(), "验证码生成失败：" + e.getMessage());
        }
    }

    @ApiOperation(value = "授权登录")
    @PostMapping("auth-login")
    @Override
    public JsonVO<Oauth2TokenDTO> authLogin(@RequestBody LoginDTO loginDTO) {
        try {
            
            // 验证码验证
            if (captchaEnabled) {
                String captchaId = loginDTO.getCaptchaId();
                String captchaCode = loginDTO.getCaptchaCode();
                
                if (StrUtil.isBlank(captchaId) || StrUtil.isBlank(captchaCode)) {
                    return JsonVO.create(null, ResultStatus.FAIL.getCode(), "验证码不能为空");
                }
                
                String storedCode = stringRedisTemplate.opsForValue().get(CAPTCHA_PREFIX + captchaId);

                if (StrUtil.isBlank(storedCode)) {
                    return JsonVO.create(null, ResultStatus.FAIL.getCode(), "验证码已过期，请重新获取");
                }
                
                // 忽略大小写比较验证码
                if (!storedCode.equalsIgnoreCase(captchaCode.trim())) {
                    return JsonVO.create(null, ResultStatus.FAIL.getCode(), "验证码错误，请重新输入");
                }
                
                // 验证码使用后立即删除
                stringRedisTemplate.delete(CAPTCHA_PREFIX + captchaId);
            }

            // 账号密码认证
            Map<String, String> params = new HashMap<>(5);
            params.put("grant_type", "password");
            params.put("client_id", clientId);
            params.put("client_secret", clientPassword);
            params.put("username", loginDTO.getUsername());
            params.put("password", loginDTO.getPassword());
            
            Oauth2Token oauth2Token;
            try {
                oauth2Token = oAuthService.postAccessToken(params);
            } catch (Exception e) {
                e.printStackTrace();
                return JsonVO.create(null, ResultStatus.FAIL.getCode(), "OAuth2服务调用失败: " + e.getMessage());
            }

            
            // 认证失败
            if (oauth2Token.getErrorMsg() != null) {
                return JsonVO.create(null, ResultStatus.FAIL.getCode(), oauth2Token.getErrorMsg());
            }
            
            // 使用反射查看所有字段
            try {
                java.lang.reflect.Field[] fields = oauth2Token.getClass().getDeclaredFields();
                for (java.lang.reflect.Field field : fields) {
                    field.setAccessible(true);
                    Object value = field.get(oauth2Token);
                }
            } catch (Exception e) {
                System.out.println("反射失败: " + e.getMessage());
            }
            
            // 认证成功后记录凭证到数据库
            Oauth2TokenDTO tokenDTO = BeanUtil.toBean(oauth2Token, Oauth2TokenDTO.class);
            
            String accessToken = tokenDTO.getToken();
            saveLoginRecord(loginDTO.getUsername(), accessToken);

            // 响应认证成功数据
            return JsonVO.success(tokenDTO);
            
        } catch (Exception e) {
            return JsonVO.create(null, ResultStatus.FAIL.getCode(), "登录失败：" + e.getMessage());
        }
    }

    @ApiOperation(value = "刷新登录")
    @PostMapping("refresh-token")
    @Override
    public JsonVO<Oauth2TokenDTO> refreshToken(@RequestBody RefreshTokenDTO refreshTokenDTO) {
        try {
            // 验证token是否在黑名单中
            String oldRefreshToken = refreshTokenDTO.getRefreshToken();
            Boolean isInBlacklist = stringRedisTemplate.hasKey(TOKEN_BLACKLIST_PREFIX + oldRefreshToken);
            
            if (Boolean.TRUE.equals(isInBlacklist)) {
                return JsonVO.create(null, ResultStatus.FAIL.getCode(), "登录凭证已失效，请重新登录");
            }

            // 刷新凭证
            Map<String, String> params = new HashMap<>(4);
            params.put("grant_type", "refresh_token");
            params.put("client_id", clientId);
            params.put("client_secret", clientPassword);
            params.put("refresh_token", oldRefreshToken);
            
            Oauth2Token oauth2Token = oAuthService.postAccessToken(params);

            // 刷新失败
            if (oauth2Token.getErrorMsg() != null) {
                return JsonVO.create(null, ResultStatus.FAIL.getCode(), oauth2Token.getErrorMsg());
            }

            // 刷新成功后，将旧token加入黑名单
            stringRedisTemplate.opsForValue().set(TOKEN_BLACKLIST_PREFIX + oldRefreshToken, "1", 
                                                oauth2Token.getExpiresIn(), TimeUnit.SECONDS);
            
            // 更新数据库中的token记录
            try {
                UserDTO currentUser = userHolder.getCurrentUser();
                if (currentUser != null) {
                    Oauth2TokenDTO newTokenDTO = BeanUtil.toBean(oauth2Token, Oauth2TokenDTO.class);
                    
                    String newAccessToken = newTokenDTO.getToken();
                    updateTokenRecord(currentUser.getUserId().toString(), newAccessToken);
                }
            } catch (Exception e) {
                // 忽略此异常，继续处理
            }

            // 响应刷新成功数据
            Oauth2TokenDTO responseDTO = BeanUtil.toBean(oauth2Token, Oauth2TokenDTO.class);
            return JsonVO.success(responseDTO);
            
        } catch (Exception e) {
            return JsonVO.create(null, ResultStatus.FAIL.getCode(), "刷新令牌失败：" + e.getMessage());
        }
    }

    @ApiOperation(value = "获取当前用户")
    @GetMapping("current-user")
    @Override
    public JsonVO<LoginVO> getCurrUser() {
        try {
            UserDTO currentUser = userHolder.getCurrentUser();
            if (currentUser == null) {
                return JsonVO.create(null, ResultStatus.FAIL.getCode(), "用户未登录");
            }
            
            // 根据业务需求，实现完整的用户信息
            LoginVO vo = new LoginVO();
            BeanUtil.copyProperties(currentUser, vo);
            
            // 从数据库获取更多用户信息
            enrichUserInfo(vo, currentUser.getUserId().toString());
            
            return JsonVO.success(vo);
            
        } catch (Exception e) {
            return JsonVO.create(null, ResultStatus.FAIL.getCode(), "获取用户信息失败：" + e.getMessage());
        }
    }

    @ApiOperation(value = "退出登录")
    @GetMapping("logout")
    @Override
    public JsonVO<String> logout() {
        try {
            // 获取当前请求的token
            String token = userHolder.getCurrentToken();
            if (StrUtil.isNotBlank(token)) {
                // 将token加入Redis黑名单
                stringRedisTemplate.opsForValue().set(TOKEN_BLACKLIST_PREFIX + token, "1", 2, TimeUnit.HOURS);
                
                // 更新数据库中登录记录的状态
                try {
                    UserDTO currentUser = userHolder.getCurrentUser();
                    if (currentUser != null) {
                        clearTokenRecord(currentUser.getUserId().toString(), token);
                    }
                } catch (Exception e) {
                    // 忽略数据库操作错误，确保用户能够登出
                }
                
                return JsonVO.success("退出成功");
            }
            return JsonVO.create(null, ResultStatus.FAIL.getCode(), "获取凭证失败，退出失败");
            
        } catch (Exception e) {
            return JsonVO.create(null, ResultStatus.FAIL.getCode(), "退出登录失败：" + e.getMessage());
        }
    }

    @ApiOperation(value = "获取菜单")
    @GetMapping("get-menus")
    @Override
    public JsonVO<List<MenuTreeVO>> getMenus() throws Exception {
        try {
            // 1 获取当前用户
            UserDTO currentUser = userHolder.getCurrentUser();
            if (currentUser == null) {
                return JsonVO.create(null, ResultStatus.FAIL.getCode(), "用户未登录");
            }
            
            // 2 获取当前用户拥有的菜单
            List<MenuTreeVO> menus = menuService.listMenuByRoleName(currentUser.getRoles());
            return JsonVO.success(menus);
            
        } catch (Exception e) {
            return JsonVO.create(null, ResultStatus.FAIL.getCode(), "获取菜单失败：" + e.getMessage());
        }
    }
    
    // ==================== 私有方法 ====================
    
    /**
     * 保存登录记录
     */
    private void saveLoginRecord(String username, String token) {
        try {
            // 获取用户ID
            String userId = getUserIdByUsername(username);
            if (StrUtil.isBlank(userId)) {
                return;
            }
            
            // 生成登录ID
            String loginId = UUID.randomUUID().toString().replace("-", "");
            
            // 插入登录记录
            String sql = "INSERT INTO u_user_login (login_id, user_id, user_name, password, login_time, source, token) VALUES (?, ?, ?, ?, ?, ?, ?)";
            jdbcTemplate.update(sql, 
                    loginId, 
                    userId, 
                    username, 
                    "", // 密码字段不存储明文密码
                    Timestamp.valueOf(LocalDateTime.now()), 
                    "WEB", 
                    token);
        } catch (Exception e) {
            // 忽略数据库操作异常，确保登录流程继续
            System.err.println("保存登录记录失败：" + e.getMessage());
        }
    }
    
    /**
     * 更新token记录
     */
    private void updateTokenRecord(String userId, String newToken) {
        try {
            String sql = "UPDATE u_user_login SET token = ?, login_time = ? WHERE user_id = ? ORDER BY login_time DESC LIMIT 1";
            jdbcTemplate.update(sql, newToken, Timestamp.valueOf(LocalDateTime.now()), userId);
        } catch (Exception e) {
            System.err.println("更新token记录失败：" + e.getMessage());
        }
    }
    
    /**
     * 清除token记录
     */
    private void clearTokenRecord(String userId, String token) {
        try {
            String sql = "UPDATE u_user_login SET token = '' WHERE user_id = ? AND token = ?";
            jdbcTemplate.update(sql, userId, token);
        } catch (Exception e) {
            System.err.println("清除token记录失败：" + e.getMessage());
        }
    }
    
    /**
     * 根据用户名获取用户ID
     */
    private String getUserIdByUsername(String username) {
        try {
            // 根据实际的u_user表结构查询 - 修复状态码条件
            String sql = "SELECT user_id FROM u_user WHERE (tel = ? OR email = ? OR name = ?) LIMIT 1";
            return jdbcTemplate.queryForObject(sql, String.class, username, username, username);
        } catch (Exception e) {
            System.err.println("获取用户ID失败：" + e.getMessage());
            return null;
        }
    }
    
    /**
     * 从数据库补充用户信息
     */
    private void enrichUserInfo(LoginVO vo, String userId) {
        try {
            // 根据实际的u_user表结构查询用户信息 - 修复状态码条件
            String sql = "SELECT name, email, address, age, sex, tel, level_cd, score FROM u_user WHERE user_id = ?";
            Map<String, Object> userInfo = jdbcTemplate.queryForMap(sql, userId);
            
            if (userInfo != null) {
                if (vo.getName() == null && userInfo.get("name") != null) {
                    vo.setName((String) userInfo.get("name"));
                }
                vo.setEmail((String) userInfo.get("email"));
                vo.setAddress((String) userInfo.get("address"));
                vo.setAge(userInfo.get("age") != null ? ((Number) userInfo.get("age")).intValue() : null);
                vo.setSex((String) userInfo.get("sex"));
                vo.setTel((String) userInfo.get("tel"));
                vo.setLevelCd((String) userInfo.get("level_cd"));
                vo.setScore((String) userInfo.get("score"));
            }
            
            // 获取系统信息 - 根据实际的system_info表结构
            try {
                String sysSql = "SELECT system_title FROM system_info WHERE status_cd = '0' LIMIT 1";
                String sysTitle = jdbcTemplate.queryForObject(sysSql, String.class);
                vo.setSystemTitle(sysTitle);
            } catch (Exception e) {
                // 如果没有系统信息，使用数据库中的默认值或设置默认值
                vo.setSystemTitle("HC小区管理系统");
            }
        } catch (Exception e) {
            System.err.println("补充用户信息失败：" + e.getMessage());
            // 设置默认系统标题
            vo.setSystemTitle("HC小区管理系统");
        }
    }
}


package com.zeroone.star.systemmanage.service.impl;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.systemmanage.initcommunity.InitializedCommunityDTO;
import com.zeroone.star.project.query.j3.systemmanage.initcommunity.InitializedCommunityPageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.systemmanage.entity.SCommunity;
import com.zeroone.star.systemmanage.entity.User;
import com.zeroone.star.systemmanage.mapper.InitCommunityMapper;
import com.zeroone.star.systemmanage.mapper.UserMapper;
import com.zeroone.star.systemmanage.service.IInitCommunityService;
import com.zeroone.star.systemmanage.service.IUserService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import java.util.ArrayList;
import java.util.List;

@Service
public class UserServiceImpl extends ServiceImpl<UserMapper, User> implements IUserService {

    @Autowired
    UserMapper mapper;


}

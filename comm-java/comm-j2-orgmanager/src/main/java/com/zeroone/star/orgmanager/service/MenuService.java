package com.zeroone.star.orgmanager.service;

import com.zeroone.star.project.vo.j2.orgmanager.functionAuth.GetMenuTreeVO;

import java.util.List;

public interface MenuService {
    List<GetMenuTreeVO> getMenuTree(String storeId);
}

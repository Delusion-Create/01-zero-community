package com.zeroone.star.dashboard.service;

import com.zeroone.star.project.dto.j1.dashboard.data.RegistrationStatDTO;
import com.zeroone.star.project.vo.j1.dashboard.console.RegistrationStatVO;

import java.util.List;

public interface RegistrationStatService {

    /**
     * 查询所有住户注册信息
     *
     * @return 返回住户注册统计信息的集合
     */
    List<RegistrationStatDTO> getAllRegistrationStats();

    /**
     * 根据住户ID查询住户注册信息
     *
     * @param registrationId 住户ID
     * @return 返回对应的住户注册信息
     */
    RegistrationStatVO getRegistrationStatById(String registrationId);



    /**
     * 新增住户注册信息
     *
     * @param registrationStat 住户注册统计信息对象
     * @return 返回是否新增成功
     */
    boolean addRegistrationStat(RegistrationStatDTO registrationStat);

    /**
     * 更新住户注册信息
     *
     * @param registrationStat 住户注册统计信息对象
     * @return 返回是否更新成功
     */
    boolean updateRegistrationStat(RegistrationStatDTO registrationStat);

    /**
     * 删除住户注册信息
     *
     * @param registrationId 住户ID
     * @return 返回是否删除成功
     */
    boolean deleteRegistrationStat(String registrationId);





}

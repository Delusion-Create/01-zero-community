package com.zeroone.star.orgmanager.service.impl;

import com.baomidou.mybatisplus.core.toolkit.IdWorker;
import com.zeroone.star.orgmanager.entity.Classes;
import com.zeroone.star.orgmanager.entity.ClassesTime;
import com.zeroone.star.orgmanager.mapper.ShiftSettingMapper;
import com.zeroone.star.orgmanager.service.ShiftSettingService;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.dto.j4.orgmanager.ClassManagerDTO;
import com.zeroone.star.project.vo.j4.orgmanager.ClassManagerVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.beans.Transient;
import java.time.LocalDate;
import java.time.LocalDateTime;
import java.time.format.DateTimeFormatter;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.ThreadLocalRandom;


@Service
public class ShiftSettingServiceImpl implements ShiftSettingService {

    @Resource
    ShiftSettingMapper shiftSettingMapper;

    /**
     * 班次回显
     * @param classId
     * @return ClassManagerVO
     */
    @Override
    public ClassManagerVO getByClassId(String classId) {
        List<ClassesTime> classesTimeList = shiftSettingMapper.selectFromClassesTimeByClassId(classId);
        Classes classes = shiftSettingMapper.selectFromClassesByClassId(classId);

        List<String> timePeriod = new ArrayList<>();
        for(ClassesTime classesTime : classesTimeList){
            timePeriod.add(classesTime.getStartTime() + "~" + classesTime.getEndTime());
        }

        ClassManagerVO classManagerVO = new ClassManagerVO();
        classManagerVO.setClassId(classId);
        classManagerVO.setClassName(classes.getName());
        classManagerVO.setRemark(classes.getRemark());
        classManagerVO.setTimePeriods(timePeriod);

        return classManagerVO;
    }

    /**
     *
     * @param classManagerDTO
     * @return
     */
    @Override
    @Transient
    public boolean updateClasses(ClassManagerDTO classManagerDTO){

        List<ClassesTime> classesTimeList = new ArrayList<>();

        LocalDate now = LocalDate.now();
        DateTimeFormatter formatter = DateTimeFormatter.ofPattern("yyyyMMdd");
        String time = now.format(formatter);

        List<String> timePeriods = classManagerDTO.getTimePeriods();

        String[] arr = null;
        for(String timePeriod : timePeriods){
            //生成一个随机的8位数
            //int randomNum = ThreadLocalRandom.current().nextInt(10000000, 100000000);
            ClassesTime classesTime = new ClassesTime();
            classesTime.setClassesId(classManagerDTO.getClassId());
            // 使用雪花算法生成主键Id
            classesTime.setTimeId(IdWorker.getIdStr());
            arr = timePeriod.split("~");
            classesTime.setStartTime(arr[0]);
            classesTime.setEndTime(arr[1]);
            classesTime.setCreateTime(LocalDateTime.now());
            classesTime.setStatusCd("1");
            classesTimeList.add(classesTime);
        }

        try {
            shiftSettingMapper.deleteClassesTimeByClassId(classManagerDTO.getClassId());
            shiftSettingMapper.insertClassesTimeBatch(classesTimeList);

            Classes classes = new Classes();
            classes.setName(classManagerDTO.getClassName());
            classes.setRemark(classManagerDTO.getRemark());
            classes.setClassesId(classManagerDTO.getClassId());
            shiftSettingMapper.updateClasses(classes);

        } catch (Exception e) {
            return false;
        }

        return true;
    }

    /**
     * 删除对应的班次信息
     * @param classId
     */
    @Override
    @Transient
    public boolean removeByClassId(String classId) {
        try{
            shiftSettingMapper.deleteClassesTimeByClassId(classId);
            shiftSettingMapper.deleteClassesByClassId(classId);
        }catch(Exception e){
            return false;
        }
        return true;
    }

    /**
     * 修改班次状态
     * @param classId
     */
    @Override
    public boolean updateClassesStatus(String classId) {
        Classes classes = shiftSettingMapper.selectFromClassesByClassId(classId);
        if(classes.getState().equals("1001")) classes.setState("2002");
        else classes.setState("1001");
        try{
            shiftSettingMapper.updateClassesState(classes);
        }catch(Exception e){
            return false;
        }
        return true;
    }
}

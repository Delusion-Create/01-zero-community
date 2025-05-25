package com.zeroone.star.orgmanager.service.impl;

import com.github.pagehelper.PageHelper;
import com.github.pagehelper.PageInfo;
import com.zeroone.star.orgmanager.entity.Classes;
import com.zeroone.star.orgmanager.entity.ClassesTime;
import com.zeroone.star.orgmanager.mapper.ShiftSettingMapper;
import com.zeroone.star.orgmanager.service.ShiftSettingService;
import com.zeroone.star.project.components.user.UserDTO;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddShiftSettingDTO;
import com.zeroone.star.project.dto.j4.orgmanager.ShiftSettingDTO;
import com.zeroone.star.project.query.j4.orgmanager.ShiftSettingQuery;
import com.zeroone.star.project.vo.j4.orgmanager.ShiftSettingVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;
import java.sql.Timestamp;
import java.time.LocalDateTime;
import java.time.ZoneId;
import java.time.format.DateTimeFormatter;
import java.util.*;
import java.util.stream.Collectors;

@Service
public class ShiftSettingServiceImpl implements ShiftSettingService {

    String userId;

    @Resource
    private UserHolder userHolder;
    @Autowired
    private ShiftSettingMapper shiftSettingMapper;

    /**
     * 获取当前登录用户的id
     */
    private String getLoginUserId(){
        try {
            UserDTO currentUser = userHolder.getCurrentUser();
            if (currentUser != null && currentUser.getId() != null) {
                userId = String.valueOf(currentUser.getId());
            }else{
                throw new RuntimeException("无法获取当前用户ID");
            }
        } catch (Exception e) {
            throw new RuntimeException("获取用户信息失败", e);
        }
        return userId;
    }

    /**
     * 获取班次名称列表
     * @return
     */
    @Override
    public List<ShiftSettingDTO> listClassName() {
        Classes  classes = Classes.builder()
                .storeId("102024022691780413")
                .state("1001")
                .statusCd("0")
                .build();
        // 查询classes表
        List<Map<String, Object>> classList = shiftSettingMapper.listClasses(classes);

        // 查询每个班次的时间段
        List<ShiftSettingDTO> list = new ArrayList<>();
        for (Map<String, Object> classMap : classList) {
            String classesId = classMap.get("classesId").toString();
            String name = classMap.get("name").toString();

            // 查询当前班次的时间段
            List<Map<String, Object>> timeList = shiftSettingMapper.listClassTimes(classesId);

            // 拼接时间段
            List<String> workTimeList = timeList.stream()
                    .map(timeMap -> timeMap.get("workTime").toString())
                    .collect(Collectors.toList());

            // 封装到DTO
            ShiftSettingDTO shiftSettingDTO = new ShiftSettingDTO();
            shiftSettingDTO.setName(name);
            shiftSettingDTO.setWorkTime(workTimeList);

            list.add(shiftSettingDTO);
//        //根据相关信息查询DTO数据返回List的Map数据，eg[ {"name":"zhangsan1","time":"6:00~11:00, 15:00~20:00"},
//        //                                       {"name":"zhangsan2","time":"11:00~18:00"},                              ]
//        List<Map<String, Object>> mapList = shiftSettingMapper.listClassWithTime(classes);
//
//        //把List的Map数据封装到DTO数据中，并返回List
//        List<ShiftSettingDTO> list = new ArrayList<>();
//        for (Map<String,Object> map : mapList){
//            ShiftSettingDTO shiftSettingDTO = new ShiftSettingDTO();
//            shiftSettingDTO.setName(map.get("name").toString());
//            //把String类型的时间段数据转换成List
//            String workTime = map.get("workTime").toString();
//            if (workTime!=null)
//                shiftSettingDTO.setWorkTime(Arrays.asList(workTime.split(",")));
//            else
//                shiftSettingDTO.setWorkTime(new ArrayList<>());
//            list.add(shiftSettingDTO);
        }
        return list;
    }

    /**
     *获取班次列表(条件+分页)
     * @param query
     * @return
     */
    @Override
    public PageDTO<ShiftSettingVO> listClass(ShiftSettingQuery query) {
        PageHelper.startPage((int) query.getPageIndex(), (int) query.getPageSize());

        Classes classes = Classes.builder()
                .storeId("102024022691780413")
                .name(query.getName())
                .state("1001")
                .statusCd("0")
                .build();
        List<Map<String,Object>> MaplistClass = shiftSettingMapper.listClassWithTime(classes);

        //获取PageHelper生成的分页信息
        PageInfo<Map<String,Object>> pageInfo = new PageInfo<>(MaplistClass);

        List<ShiftSettingVO> shiftSettingVOList = new ArrayList<>();
        for(Map<String,Object> map : MaplistClass){
            ShiftSettingVO shiftSettingVO = ShiftSettingVO.builder()
                    .classesId(map.get("classesId").toString())
                    .name(map.get("name").toString())
                    .state(map.get("state").toString())
                    .remark(map.get("remark").toString())
                    .createTime((Timestamp) map.get("createTime"))
                    .build();
            //获取工作时间段
            String ListWorkTime = map.get("workTime").toString();
            if (ListWorkTime!=null)
                shiftSettingVO.setWorkTime(Arrays.asList(ListWorkTime.split(",")));
            else
                shiftSettingVO.setWorkTime(new ArrayList<>());
            shiftSettingVOList.add(shiftSettingVO);
        }
        //封装分页结果
        PageDTO<ShiftSettingVO> result = new PageDTO<>();
        result.setPageIndex((long) pageInfo.getPageNum());  // 当前页码
        result.setPageSize((long) pageInfo.getPageSize()); // 每页条数
        result.setTotal(pageInfo.getTotal());              // 总条数
        result.setPages((long) pageInfo.getPages());       // 总页数
        result.setRows(shiftSettingVOList);                // 数据列表
        return result;
    }

    @Override
    @Transactional(rollbackFor = Exception.class)
    public String addShiftSetting(AddShiftSettingDTO addShiftSettingDTO) {
        String classesId = "10"+generateId();
        //添加班次信息
        Classes classes = Classes.builder()
                .classesId(classesId)
                .bId("-1")
                .name(addShiftSettingDTO.getName())
                .storeId("102024022691780413")
                .state("1001")
                .remark(addShiftSettingDTO.getRemark())
                .createTime(LocalDateTime.now(ZoneId.of("Asia/Shanghai")))
                .statusCd("0")
                .build();
        Boolean r1 = shiftSettingMapper.addClassesInfo(classes);
        if (!r1){
            throw new RuntimeException("添加班次信息失败");
        }
        //添加班次工作时间段信息
        List<String> startList = addShiftSettingDTO.getStartTime();
        List<String> endList = addShiftSettingDTO.getEndTime();
        for (int i = 0; i < startList.size(); i++) {
            ClassesTime classesTime = ClassesTime.builder()
                    .timeId("11"+generateId())
                    .classesId(classesId)
                    .startTime(startList.get(i))
                    .endTime(endList.get(i))
                    .createTime(LocalDateTime.now(ZoneId.of("Asia/Shanghai")))
                    .statusCd("0")
                    .build();
            Boolean r2 = shiftSettingMapper.addClassesTimeInfo(classesTime);
            if (!r2){
                throw new RuntimeException("添加班次时间段信息失败");
            }
        }
        return "ok";
    }
    /**
     * 生成 classesId
     * @return
     */
    public static String generateId() {
        // 获取当前时间
        LocalDateTime now = LocalDateTime.now();
        // 格式化时间，例如 "2025-05-24"
        String formattedDate = now.format(DateTimeFormatter.ofPattern("yyyyMMdd"));
        // 生成8位随机数
        Random random = new Random();
        String randomNumber = String.format("%08d", random.nextInt(99999999) + 1); // 生成1到99999999之间的随机数，并确保是8位数
        // 拼接 classesId
        return formattedDate + randomNumber;
    }
}

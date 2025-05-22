package com.zeroone.star.dashboard.controller;


import com.zeroone.star.dashboard.service.RegistrationStatService;
import com.zeroone.star.project.dto.j1.dashboard.data.RegistrationStatDTO;
import com.zeroone.star.project.vo.j1.dashboard.console.RegistrationStatVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import javax.validation.Valid;
import java.util.Collections;
import java.util.List;

@RestController
@RequestMapping("/register-stats")
@Api(value = "住户注册统计" , tags = "住户注册统计")
public class RegistrationStatController {



    @Autowired
    private RegistrationStatService registrationStatService;



    /**
     * 查询所有住户注册统计信息
     *
     * @return 返回住户注册统计信息的集合
     */
    @GetMapping
    @ApiOperation("查询所有住户注册统计信息")
    public ResponseEntity<List<RegistrationStatDTO>> getAllRegistrationStats(){
        //TODO: 调用service 获取所有住户注册统计数据
        return ResponseEntity.ok(Collections.emptyList());
    }

    /**
     * 根据住户ID查询住户注册统计信息
     *
     * @param id 住户ID
     * @return 返回对应的住户注册统计信息
     */
    @GetMapping("/{id}")
    @ApiOperation("根据住户ID查询住户注册统计信息")
    public ResponseEntity<RegistrationStatVO> getRegistrationStatById(@PathVariable String id){
        //TODO: 根据ID查询具体住户注册信息
        return ResponseEntity.ok(null);
    }

    /**
     * 新增住户注册统计信息
     *
     * @param  registrationStat 住户注册统计信息对象
     * @return  返回是否新增成功
     */
    @PostMapping
    @ApiOperation("新增住户注册统计信息")
    public ResponseEntity<Boolean> addRegistrationStat(@RequestBody @Valid  RegistrationStatDTO registrationStat) {
        // TODO: 新增住户注册信息
        return ResponseEntity.ok(false);
    }

    /**
     * 更新住户注册统计信息
     *
     * @param  registrationStat 住户注册统计信息对象
     * @return 返回是否更新成功
     */
    @PutMapping
    @ApiOperation("更新住户注册统计信息")
    public ResponseEntity<Boolean> updateRegistrationStat(@RequestBody @Valid RegistrationStatDTO registrationStat){
        //TODO: 更新住户注册信息
        return ResponseEntity.ok(false);
    }

    /**
     * 删除住户注册统计信息
     *
     * @param id 住户注册ID
     * @return 返回是否删除成功
     */
    @DeleteMapping("/{id}")
    @ApiOperation("删除住户注册统计信息")
    public ResponseEntity<Boolean> deleteRegistrationStat(@PathVariable String id) {
        // TODO: 删除住户注册信息
        return ResponseEntity.ok(false);
    }




}

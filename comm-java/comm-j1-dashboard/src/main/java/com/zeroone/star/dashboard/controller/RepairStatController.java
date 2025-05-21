package com.zeroone.star.dashboard.controller;


import com.zeroone.star.dashboard.service.RepairStatService;
import com.zeroone.star.project.dto.dashboard.data.RegistrationStatDTO;
import com.zeroone.star.project.dto.dashboard.data.RepairStatDTO;
import com.zeroone.star.project.vo.RepairStatVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import javax.validation.Valid;
import java.util.Collections;
import java.util.List;

@RestController
@RequestMapping("/repair-stats")
@Api(value = "报修统计", tags = "报修统计")
public class RepairStatController {

    @Autowired
    private RepairStatService repairStatService;


    /**
     * 查询所有报修统计信息
     *
     * @return 返回报修统计信息的集合
     */
    @GetMapping
    @ApiOperation("查询所有报修统计信息")
    public ResponseEntity<List<RepairStatDTO>> getAllRepairStats(){
        //TODO: 调用service 获取所有报修统计数据
        return ResponseEntity.ok(Collections.emptyList());
    }

    /**
     * 根据报修ID查询报修统计信息
     *
     * @param id 报修ID
     * @return 返回对应的报修统计信息
     */
    @GetMapping("/{id}")
    @ApiOperation("根据报修ID查询报修统计信息")
    public ResponseEntity<RepairStatVO> getRepairStatById(@PathVariable String id){
        //TODO: 根据ID查询具体报修信息
        return ResponseEntity.ok(null);
    }

    /**
     * 新增报修统计信息
     *
     * @param  repairStat 报修统计信息对象
     * @return  返回是否新增成功
     */
    @PostMapping
    @ApiOperation("新增报修统计信息")
    public ResponseEntity<Boolean> addRepairStat(@RequestBody @Valid RepairStatDTO repairStat) {
        // TODO: 新增报修信息
        return ResponseEntity.ok(false);
    }

    /**
     * 更新报修统计信息
     *
     * @param  repairStat 报修统计信息对象
     * @return 返回是否更新成功
     */
    @PutMapping
    @ApiOperation("更新报修统计信息")
    public ResponseEntity<Boolean> updateRepairStat(@RequestBody @Valid RepairStatDTO repairStat){
        //TODO: 更新报修统计信息
        return ResponseEntity.ok(false);
    }

    /**
     * 删除报修统计信息
     *
     * @param id 报修ID
     * @return 返回是否删除成功
     */
    @DeleteMapping("/{id}")
    @ApiOperation("删除报修统计信息")
    public ResponseEntity<Boolean> deleteRepairStat(@PathVariable String id) {
        // TODO: 删除报修信息
        return ResponseEntity.ok(false);
    }




}

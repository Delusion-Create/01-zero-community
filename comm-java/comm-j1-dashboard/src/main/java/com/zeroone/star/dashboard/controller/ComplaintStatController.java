package com.zeroone.star.dashboard.controller;


import com.zeroone.star.dashboard.service.ComplaintStatService;
import com.zeroone.star.project.dto.j1.dashboard.data.ComplaintStatDTO;
import com.zeroone.star.project.vo.j1.dashboard.console.ComplaintStatVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import javax.validation.Valid;
import java.util.Collections;
import java.util.List;


@RestController
@RequestMapping("/complaint-stats")
@Api(value = "投诉统计" , tags = "投诉统计")
public class ComplaintStatController {

    @Autowired
    private ComplaintStatService complaintStatService;

    /**
     * 查询所有投诉统计信息
     *
     * @return 返回投诉统计信息的集合
     */
    @GetMapping
    @ApiOperation("查询所有投诉统计信息")
    public ResponseEntity<List<ComplaintStatDTO>> getAllComplaintStats(){
        //TODO: 调用service 获取所有投诉统计数据
        return ResponseEntity.ok(Collections.emptyList());
    }


    /**
     * 根据投诉ID查询投诉统计信息
     *
     * @param id 投诉ID
     * @return 返回对应的投诉统计信息
     */

    @GetMapping("/{id}")
    @ApiOperation("根据投诉ID查询投诉统计信息")
    public ResponseEntity<ComplaintStatVO> getComplaintStatById(@PathVariable String id){
        //TODO: 根据ID查询具体投诉信息
        return ResponseEntity.ok(null);
    }


    /**
     * 新增投诉统计信息
     *
     * @param complaintStat 投诉统计信息对象
     * @return 返回是否新增成功
     */
    @PostMapping
    @ApiOperation("新增投诉统计信息")
    public ResponseEntity<Boolean> addComplaintStat(@RequestBody @Valid ComplaintStatDTO complaintStat) {
        // TODO: 新增投诉信息
        return ResponseEntity.ok(false);
    }



    /**
     * 更新投诉统计信息
     *
     * @param complaintStat 投诉统计信息对象
     * @return 返回是否更新成功
     */
    @PutMapping
    @ApiOperation("更新投诉统计信息")
    public ResponseEntity<Boolean> updateComplaintStat(@RequestBody @Valid ComplaintStatDTO complaintStat) {
        // TODO: 更新投诉信息
        return ResponseEntity.ok(false);
    }

    /**
     * 删除投诉统计信息
     *
     * @param id 投诉ID
     * @return 返回是否删除成功
     */
    @DeleteMapping("/{id}")
    @ApiOperation("删除投诉统计信息")
    public ResponseEntity<Boolean> deleteComplaintStat(@PathVariable String id) {
        // TODO: 删除投诉信息
        return ResponseEntity.ok(false);
    }

}

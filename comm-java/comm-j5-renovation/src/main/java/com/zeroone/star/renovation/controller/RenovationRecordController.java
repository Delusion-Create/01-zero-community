package com.zeroone.star.renovation.controller;

import cn.hutool.core.date.DateTime;
import com.zeroone.star.project.components.fastdfs.FastDfsClientComponent;
import com.zeroone.star.project.components.fastdfs.FastDfsFileInfo;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.AddRenovationRecordDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationRecordDTO;
import com.zeroone.star.project.j5.community.renovation.RenovationApis;
import com.zeroone.star.project.j5.community.renovation.RenovationRecordApis;
import com.zeroone.star.project.query.j5.community.renovation.RenovationDetailQuery;
import com.zeroone.star.project.query.j5.community.renovation.RenovationRecordQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.renovation.entity.RoomRenovationDetail;
import com.zeroone.star.renovation.entity.RoomRenovationRecord;
import com.zeroone.star.renovation.service.IRenovationDetailService;
import com.zeroone.star.renovation.service.IRenovationRecordService;
import com.zeroone.star.renovation.service.impl.MsRecordDetailMapper;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiModelProperty;
import io.swagger.annotations.ApiOperation;
import lombok.SneakyThrows;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.http.HttpHeaders;
import org.springframework.http.HttpStatus;
import org.springframework.http.MediaType;
import org.springframework.http.ResponseEntity;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;

import javax.annotation.Resource;

/**
 * <p>
 * 描述：房屋装修跟进记录的控制器
 * </p>
 * @author 天干勿躁
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/renovation-record")
@Api(tags = "房屋装修")
@Validated
public class RenovationRecordController implements RenovationRecordApis {

    @Resource
    IRenovationRecordService renovationRecordService;
    @Resource
    IRenovationDetailService renovationDetailService;

    @Value("${fastdfs.nginx-servers}")
    private String serverUrl;

    @Resource
    FastDfsClientComponent dfs;

    @ApiOperation(value = "获取跟进记录列表（条件+分页）")
    @GetMapping("/queryPage")
    @Override
    public JsonVO<PageDTO<RenovationRecordDTO>> queryRenovationRecord(@Validated  RenovationRecordQuery query) {
        return JsonVO.success(renovationRecordService.listRenovationRecord(query));
    }

    @ApiOperation(value = "添加跟进记录")
    @PutMapping("/add")
    @Override
    public JsonVO<String> addRenovationRecord(@Validated @RequestBody AddRenovationRecordDTO dto) {
        if(renovationRecordService.saveRenovationRecord(dto)) {
            return JsonVO.success("添加成功");
        }
        return JsonVO.fail("添加失败");
    }
    @ApiOperation(value = "删除跟进记录")
    @DeleteMapping("/delete")
    @ApiImplicitParam(name = "recordId", value = "跟进记录id", required = true)
    @Override
    public JsonVO<String> deleteRenovationRecord(String recordId) {
        if (renovationRecordService.removeRenovationRecord(recordId)){
            return JsonVO.success("删除成功");
        }
        return JsonVO.fail("删除失败");
    }

    @ApiOperation(value = "查看跟进记录详情")
    @GetMapping("/queryDetail")
    @Override
    public JsonVO<PageDTO<RenovationRecordDTO>> queryRenovationRecordDetail(@Validated RenovationDetailQuery query) {
        return JsonVO.success(renovationRecordService.listRenovationRecordDetail(query));
    }


    @SneakyThrows
    @ApiOperation(value = "上传文件")
    @PostMapping("/file/upload")
    @ResponseBody
    public JsonVO<String> uploadFile(MultipartFile file) {
        // 获取文件的后缀名
        String filename = file.getOriginalFilename();
        assert filename != null;
        String extName = filename.substring(filename.lastIndexOf(".") + 1);
        // 上传文件
        FastDfsFileInfo fastDfsFileInfo = dfs.uploadFile(file.getBytes(), extName);
        if (fastDfsFileInfo == null) {
            return JsonVO.fail("上传失败");
        }
        // 获取文件地址
        String url = dfs.fetchUrl(fastDfsFileInfo, serverUrl, true);
        return JsonVO.success(url);
    }

    @SneakyThrows
    @ApiOperation(value = "下载图片")
    @GetMapping(value = "/file/download", produces = "image/png")
    public ResponseEntity<byte[]> downloadImage(String group, String storageId) {
        // 下载文件
        byte[] bytes = dfs.downloadFile(FastDfsFileInfo.builder().group(group).storageId(storageId).build());
        if (bytes == null) {
            return ResponseEntity.notFound().build();
        }
        // 构建响应数据
        HttpHeaders headers = new HttpHeaders();
        // 设置附件名称
        String filename = "img-" + DateTime.now().toString("yyyyMMddHHmmssS") + ".png";
        headers.setContentDispositionFormData("attachment", filename);
        headers.setContentType(MediaType.IMAGE_PNG);
        // 响应数据
        return new ResponseEntity<>(bytes, headers, HttpStatus.CREATED);
    }

    @SneakyThrows
    @ApiOperation(value = "删除文件")
    @DeleteMapping("/file/delete")
    @ResponseBody
    public JsonVO<Integer> deleteFile(String group, String storageId) {
        int i = dfs.deleteFile(FastDfsFileInfo.builder().group(group).storageId(storageId).build());
        if (i == 0) {
            return JsonVO.success(i);
        }
        return JsonVO.fail(i);
    }
}

package com.zeroone.star.contractmanagement.controller;

import cn.hutool.core.date.DateTime;
import com.zeroone.star.project.components.fastdfs.FastDfsClientComponent;
import com.zeroone.star.project.components.fastdfs.FastDfsFileInfo;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import lombok.SneakyThrows;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.http.HttpHeaders;
import org.springframework.http.HttpStatus;
import org.springframework.http.MediaType;
import org.springframework.http.ResponseEntity;
import org.springframework.stereotype.Controller;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;

import javax.annotation.Resource;

/**
 * <p>
 * 描述：示例文件控制器
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Controller
@RequestMapping("/file")
@Api(tags = "示例文件控制器")
public class FileController {

    @Value("${fastdfs.nginx-servers}")
    private String serverUrl;

    @Resource
    FastDfsClientComponent dfs;

    @SneakyThrows
    @ApiOperation(value = "上传文件")
    @PostMapping("/upload")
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
    @GetMapping(value = "/download", produces = "image/png")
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
    @DeleteMapping("/delete")
    @ResponseBody
    public JsonVO<Integer> deleteFile(String group, String storageId) {
        int i = dfs.deleteFile(FastDfsFileInfo.builder().group(group).storageId(storageId).build());
        if (i == 0) {
            return JsonVO.success(i);
        }
        return JsonVO.fail(i);
    }
}

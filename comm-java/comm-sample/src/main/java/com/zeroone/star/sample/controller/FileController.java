package com.zeroone.star.sample.controller;

import com.zeroone.star.project.components.fastdfs.FastDfsClientComponent;
import com.zeroone.star.project.components.fastdfs.FastDfsFileInfo;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;

import io.swagger.annotations.ApiOperation;
import lombok.SneakyThrows;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.stereotype.Controller;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.ResponseBody;
import org.springframework.web.multipart.MultipartFile;

import javax.annotation.Resource;

@Controller
@RequestMapping("/file")
@Api(tags = "文件上传")
public class FileController {

    @Value("${fastdfs.server-url}")
    private String serverUrl;

    @Resource
    FastDfsClientComponent dfs;

    @SneakyThrows
    @ApiOperation(value = "上传文件")
    @PostMapping("/upload")
    @ResponseBody
    public JsonVO<String> uploadFile(MultipartFile file){
       //获取文件名
        String fileName = file.getOriginalFilename();
        assert fileName != null;
        String extName = fileName.substring(fileName.lastIndexOf(".") + 1);
        //上传文件
        FastDfsFileInfo fastDfsFileInfo = dfs.uploadFile(file.getBytes(), extName);
        if(fastDfsFileInfo == null)
            return JsonVO.fail("上传失败");
        //获取文件url
        String url = dfs.fetchUrl(fastDfsFileInfo, serverUrl, true);
        return JsonVO.success(url);
    }

}

package com.zeroone.star.notepad.controller;

import com.zeroone.star.project.j5.community.notepad.NotepadDetailApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：业务受理跟进记录的控制器
 * </p>
 * @author 灰灰
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/notepad/detail")
@Api(tags = "业务受理-跟进记录")
public class NotepadDetailController implements NotepadDetailApis {
}

package com.zeroone.star.notepad.controller;

import com.zeroone.star.project.j5.community.notepad.NotepadOwnerApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：业务受理中业主相关的控制器
 * </p>
 * @author 人间理想
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/notepad/owner")
@Api(tags = "业务受理-业主反馈")
public class NotepadOwnerController implements NotepadOwnerApis {
}

package com.zeroone.star.notepad.controller;

import com.zeroone.star.project.j5.notepad.NotepadApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：业务受理的控制器
 * </p>
 * @author TODO
 * @version 1.0.0
 */
@RestController
@RequestMapping("/notepad")
@Api(tags = "业务受理")
public class NotepadController implements NotepadApis {
}

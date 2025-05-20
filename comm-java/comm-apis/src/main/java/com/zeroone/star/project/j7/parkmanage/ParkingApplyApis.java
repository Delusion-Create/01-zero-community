package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ReviewApplicationDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：车位申请apis
 * #Date: 2025/5/19 17:56
 */
public interface ParkingApplyApis {


    /**
     * 添加申请
     * @param   addApplyDTO 添加停车申请模型
     * @return 操作结果
     */
    JsonVO<String> addApply(AddApplyDTO addApplyDTO);



    /**
     * 更新申请
     * @param applyDTO 添加申请模型
     * @return 操作结果
     */
    JsonVO<String> modifyApply(ApplyDTO applyDTO);


    /**
     * 删除申请
     * @param  applyId 申请id
     * @return 操作结果
     */
    JsonVO<String> removeApply(String applyId);





    /**
     * 审核申请
     * @param reviewApplicationDTO 审核申请模型
     * @return 操作结果
     */
    JsonVO<String> reviewApplication(ReviewApplicationDTO reviewApplicationDTO);
}

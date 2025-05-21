package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ReviewApplicationDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：车位申请apis
 * #Date: 2025/5/19 17:56
 */
public interface ParkingApplyApis {

    /**
     * 审核申请
     * @param reviewApplicationDTO 审核申请模型
     * @return 操作结果
     */
    JsonVO<String> reviewApplication(ReviewApplicationDTO reviewApplicationDTO);
}

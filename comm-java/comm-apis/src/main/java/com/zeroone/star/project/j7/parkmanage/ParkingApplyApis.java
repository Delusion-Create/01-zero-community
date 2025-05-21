package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ReviewApplicationDTO;
import com.zeroone.star.project.query.j7.parkmanage.parkingapply.GetParkingApplyQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：车位申请apis
 * #Date: 2025/5/19 17:56
 */
public interface  ParkingApplyApis {

    /**
     * 审核申请
     * @param reviewApplicationDTO 审核申请模型
     * @return 操作结果
     */
    JsonVO<String> reviewApplication(ReviewApplicationDTO reviewApplicationDTO);

   /**
     * 获取申请列表
     * @param query 查询参数
     * @return 申请列表
     */
    JsonVO<PageDTO<AddApplyDTO>> queryParkingApplyQuery(GetParkingApplyQuery query);
}

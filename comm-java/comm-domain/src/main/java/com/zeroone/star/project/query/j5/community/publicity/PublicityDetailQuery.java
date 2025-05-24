package com.zeroone.star.project.query.j5.community.publicity;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * ClassName: PublicityDetailQuery
 * Package: com.zeroone.star.project.query.j5.community.publicity
 * Description:
 *
 * @Author 无关风月
 * @Create 2025/5/21 12:39
 * @Version 1.0
 */

@ApiModel("分页查询公示详情")
@Data
public class PublicityDetailQuery extends PageQuery {
    @ApiModelProperty(value="公示ID", example = "102023040772260002",required = true)
    private  String pubId;

    @ApiModelProperty(value="公示标题", example = "财务公开1",required = true)
    private  String title;

    @ApiModelProperty(value="公示类型", example = "1000",required = true)
    private  Integer pubType;

    @ApiModelProperty(value="公示图片地址", example = "https://java110.oss-cn-beijing.aliyuncs.com/hc/img/20230407/cce91692-430f-444c-8e8b-365f231ea090.jpg",required = true)
    private  String headerImg;

    @ApiModelProperty(value="小区id", example = "2023052267100146",required = true)
    private  String communityId;

    @ApiModelProperty(value="公示内容", example = "<p>大刀的</p>",required = true)
    private  String context;

}

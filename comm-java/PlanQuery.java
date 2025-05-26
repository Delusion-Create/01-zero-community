@Data
@ApiModel(description = "获取巡检计划列表（条件+分页）")
public class PlanQuery extends PageQuery {
    // 建议将state类型改为Integer以匹配数据库字段类型
    @ApiModelProperty(value = "巡检计划状态", example = "1")
    private Integer state;

    // ...其他字段保持不变...
}

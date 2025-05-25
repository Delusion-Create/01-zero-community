public interface MsPlanMapper {
    // DO转列表DTO
    PlanDTO doToDto(huboce_InspectionPlanStaffDO entity);

    // DO转详情DTO
    PlanHeadDetailDTO doToDetailDto(huboce_InspectionPlanStaffDO entity);
}

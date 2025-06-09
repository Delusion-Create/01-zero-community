#include "stdafx.h"
#include "RefundAndAuditService.h"
#include "../../dao/payment_reviews/RefundAndAuditDAO.h"

StringJsonVO::Wrapper RefundAndAuditService::applyRefund(const ApplyRefundDTO::Wrapper& dto)
{
    // 创建返回对象
    auto vo = StringJsonVO::createShared();

    // 参数校验
    if (!dto->caid || !dto->reason || !dto->time) {
        vo->code = 400;
        vo->message = "empty";
        return vo;
    }

    // 金额校验
    if (dto->expected_amount <= 0 || dto->paid_amount <= 0 ||
        dto->paid_amount > dto->expected_amount) {
        vo->code = 400;
        vo->message = "amount error";
        return vo;
    }

    // 周期校验
    if (dto->cycles <= 0) {
        vo->code = 400;
        vo->message = "cycles error";
        return vo;
    }

    // 组装DO数据
    ApplyRefundDO data;
    data.setCaid(dto->caid);
    data.setCycles(dto->cycles);
    data.setExpectedAmount(dto->expected_amount);
    data.setPaidAmount(dto->paid_amount);
    data.setTime(dto->time);
    data.setReason(dto->reason);

    // 调用DAO层执行数据插入
    RefundAndAuditDAO dao;
    if (dao.insert(data) > 0) {
        vo->code = 10000;
        vo->message = "success";
    }
    else {
        vo->code = 400;
        vo->message = "fail";
    }
    return vo;
}

StringJsonVO::Wrapper RefundAndAuditService::auditFee(const AuditFeeDTO::Wrapper& dto)
{
    // 创建返回对象
    auto vo = StringJsonVO::createShared();

    // 参数校验
    if (!dto->audit_status || !dto->record_id) {
        vo->code = 400;
        vo->message = "empty";
        return vo;
    }

    // 组装DO数据
    AuditFeeDO data;
    data.setAuditStatus(dto->audit_status);
    data.setAuditReason(dto->audit_reason);

    // 调用DAO层执行审核
    RefundAndAuditDAO dao;
    if (dao.auditPayment(data, dto->record_id) > 0) {
        vo->code = 10000;
        vo->message = "success";
    }
    else {
        vo->code = 400;
        vo->message = "fail";
    }
    return vo;
}

StringJsonVO::Wrapper RefundAndAuditService::batchAudit(const BatchAuditDTO::Wrapper& dto)
{
    // 创建返回对象
    auto vo = StringJsonVO::createShared();

    // 参数校验
    if (!dto->record_ids || dto->record_ids->empty() || !dto->audit_status) {
        vo->code = 400;
        vo->message = "empty";
        return vo;
    }

    // 组装DO数据
    AuditFeeDO data;
    data.setAuditStatus(dto->audit_status);
    data.setAuditReason(dto->audit_reason);

    // 创建DAO对象并开启事务
    RefundAndAuditDAO dao;
    dao.getSqlSession()->beginTransaction();

    // 循环执行批量审核
    int rows = 0;
    for (auto one : *dto->record_ids.get())
    {
        rows += dao.auditBatch(data, one->c_str());
    }

    // 判断是否全部更新成功
    if (rows == dto->record_ids->size())
    {
        // 提交事务
        dao.getSqlSession()->commitTransaction();
        vo->code = 10000;
        vo->message = "success";
    }
    else
    {
        // 回滚事务
        dao.getSqlSession()->rollbackTransaction();
        vo->code = 400;
        vo->message = "fail";
    }

    return vo;
}
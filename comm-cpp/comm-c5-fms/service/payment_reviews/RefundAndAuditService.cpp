#include "stdafx.h"
#include "RefundAndAuditService.h"
#include "../../dao/payment_reviews/RefundAndAuditDAO.h"
#include <chrono>
#include <iomanip>
#include <sstream>

// 获取当前时间的辅助函数
std::string getCurrentTime() {
    auto now = std::chrono::system_clock::now();
    auto time = std::chrono::system_clock::to_time_t(now);
    std::stringstream ss;
    ss << std::put_time(std::localtime(&time), "%Y-%m-%d %H:%M:%S");
    return ss.str();
}

StringJsonVO::Wrapper RefundAndAuditService::applyRefund(const ApplyRefundDTO::Wrapper& dto)
{
    // 定义返回对象
    auto vo = StringJsonVO::createShared();

    // 参数校验
    if (!dto->fee_id || !dto->reason) {
        vo->code = 400;
        vo->message = "empty";
        return vo;
    }

    // 封装DO数据
    ApplyRefundDO data;
    data.setFee_id(dto->fee_id);
    data.setReason(dto->reason);
    // 设置创建人信息
    data.setApply_person_id(dto->getPayload()->getId());
    data.setApply_person_name(dto->getPayload()->getUsername());
    // 设置创建时间
    data.setCreate_time(getCurrentTime());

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
    // 定义返回对象
    auto vo = StringJsonVO::createShared();

    // 参数校验
    if (!dto->fee_id || !dto->state) {
        vo->code = 400;
        vo->message = "empty";
        return vo;
    }

    // 封装DO数据
    AuditFeeDO data;
    data.setState(dto->state);
    data.setMessage(dto->message);
    // 设置审核人信息
    data.setAudit_user_id(dto->getPayload()->getId());
    data.setAudit_user_name(dto->getPayload()->getUsername());
    // 设置审核时间
    data.setCreate_time(getCurrentTime());
    data.setStatus_cd("0");

    // 调用DAO层执行更新
    RefundAndAuditDAO dao;
    if (dao.auditPayment(data, dto->fee_id) > 0) {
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
    // 定义返回对象
    auto vo = StringJsonVO::createShared();

    // 参数校验
    if (!dto->record_ids || dto->record_ids->empty() || !dto->state) {
        vo->code = 400;
        vo->message = "empty";
        return vo;
    }

    // 封装DO数据
    AuditFeeDO data;
    data.setState(dto->state);
    data.setMessage(dto->msg);
    // 设置审核人信息
    data.setAudit_user_id(dto->getPayload()->getId());
    data.setAudit_user_name(dto->getPayload()->getUsername());
    // 设置审核时间
    data.setCreate_time(getCurrentTime());
    data.setStatus_cd("0");

    // 创建DAO对象并开启事务
    RefundAndAuditDAO dao;
    dao.getSqlSession()->beginTransaction();

    // 循环执行数据插入
    int rows = 0;
    for (auto one : *dto->record_ids.get())
    {
        rows += dao.auditBatch(data, one->c_str());
    }

    // 判断是否全部执行成功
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
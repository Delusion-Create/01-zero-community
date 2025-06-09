#include "stdafx.h"
#include "RefundAndAuditDAO.h"
#include "RefundAndAuditMapper.h"
#include <sstream>
#include <iostream>

int RefundAndAuditDAO::insert(const ApplyRefundDO& obj) {
    // 直接构建完整的SQL语句
    stringstream ss;
    ss << "INSERT INTO return_pay_fee(fee_id, cycles, receivable_amount, received_amount, pay_time, reason) VALUES('"
        << obj.getCaid() << "', "
        << obj.getCycles() << ", "
        << obj.getExpectedAmount() << ", "
        << obj.getPaidAmount() << ", '"
        << obj.getTime() << "', '"
        << obj.getReason() << "')";

    // 执行不带参数的SQL
    return sqlSession->executeUpdate(ss.str(), "");
}

//int RefundAndAuditDAO::auditPayment(const AuditFeeDO& obj, const string& recordId) {
//    string sql = "UPDATE pay_fee_audit \
//                 SET state = ?, message = ? \
//                 WHERE audit_id = ?";
//    return sqlSession->executeUpdate(sql, "%s%s%s",
//        obj.getAuditStatus().c_str(), obj.getAuditReason().c_str(), recordId);
//}
int RefundAndAuditDAO::auditPayment(const AuditFeeDO& obj, const string& recordId) {
    stringstream ss;
    ss << "UPDATE pay_fee_audit SET state = '" << obj.getAuditStatus()
        << "', message = '" << obj.getAuditReason()
        << "' WHERE audit_id = '" << recordId << "'";

    return sqlSession->executeUpdate(ss.str(), "");
}

int RefundAndAuditDAO::auditBatch(const AuditFeeDO& obj, const string& recordId) {
    string sql = "UPDATE pay_fee_batch \
                 SET state = ?, msg = ? \
                 WHERE batch_id = ?";
    return sqlSession->executeUpdate(sql, "%s%s%s",
        obj.getAuditStatus(),
        obj.getAuditReason(),
        recordId);
}
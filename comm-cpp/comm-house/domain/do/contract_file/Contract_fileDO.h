#pragma once

#ifndef _CONTRACT_FILE_DO_
#define _CONTRACT_FILE_DO_
#include "../DoInclude.h"

class Contract_fileDO
{
    // 文件ID，主键
    CC_SYNTHESIZE(string, contract_file_id, Contract_file_id);
    // 合同id
    CC_SYNTHESIZE(string, contract_id, Contract_id);
    // 文件真实名称
    CC_SYNTHESIZE(string, file_real_name, File_real_name);
    // 文件存储名称
    CC_SYNTHESIZE(string, file_save_name, File_save_name);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);

public:
    Contract_fileDO() {}
};


#endif

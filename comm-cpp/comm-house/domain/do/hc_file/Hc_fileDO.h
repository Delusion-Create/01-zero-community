#pragma once

#ifndef _HC_FILE_DO_
#define _HC_FILE_DO_
#include "../DoInclude.h"

class Hc_fileDO
{
    // 文件ID
    CC_SYNTHESIZE(string, file_id, File_id);
    // 小区ID
    CC_SYNTHESIZE(string, community_id, Community_id);
    // 文件名称
    CC_SYNTHESIZE(string, file_name, File_name);
    // 文件内容
    CC_SYNTHESIZE(string, context, Context);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);
    // 文件后缀
    CC_SYNTHESIZE(string, suffix, Suffix);

public:
    Hc_fileDO() {}
};

#endif



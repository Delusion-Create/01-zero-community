#pragma once

#ifndef _FILE_REL_DO_
#define _FILE_REL_DO_
#include "../DoInclude.h"

class File_relDO
{
    // 文件关系ID，主键
    CC_SYNTHESIZE(string, file_rel_id, File_rel_id);
    // 业务Id
    CC_SYNTHESIZE(string, b_id, B_id);
    // 文件类型
    CC_SYNTHESIZE(string, rel_type_cd, Rel_type_cd);
    // 存放方式
    CC_SYNTHESIZE(string, save_way, Save_way);
    // 对象ID
    CC_SYNTHESIZE(string, obj_id, Obj_id);
    // 文件真实名称
    CC_SYNTHESIZE(string, file_real_name, File_real_name);
    // 文件存储名称
    CC_SYNTHESIZE(string, file_save_name, File_save_name);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);

public:
    File_relDO() {}

};
typedef std::shared_ptr<File_relDO> PtrFile_relDO;
#endif


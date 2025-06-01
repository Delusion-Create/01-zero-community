#pragma once
#ifndef _FORCEBACKDTO_H_
#define _FORCEBACKDTO_H_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)

// 定义一个添加强制回单结果的数据模型
class ForceBackAddDTO : public oatpp::DTO
{
	DTO_INIT(ForceBackAddDTO, DTO);
	//提交时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("forceback.force-back.create_time"));
	//状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("forceback.force-back.state"));


	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

//定义一个强制回单的数据传输模型
class ForceBackDTO : public oatpp::DTO
{
	DTO_INIT(ForceBackDTO, DTO);
	//报修id
	 API_DTO_FIELD_DEFAULT(String, repair_id, ZH_WORDS_GETTER("forceback.force-back.repair_id"));
	// 工单编码
	//API_DTO_FIELD_DEFAULT(String, setting_id, ZH_WORDS_GETTER("forceback.force-back.setting_id"));
	//位置
	API_DTO_FIELD_DEFAULT(String, repair_obj_name, ZH_WORDS_GETTER("forceback.force-back.repair_obj_name"));
	// 报修类型 
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("forceback.force-back.repair_type"));
	// 报修类型-中文映射 
	API_DTO_FIELD_DEFAULT(String, repair_type_detail, ZH_WORDS_GETTER("repairdone.repair-done.repair_type_detail"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("forceback.force-back.repair_name"));
	//联系方式
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("forceback.force-back.tel"));
	//预约时间
	API_DTO_FIELD_DEFAULT(String, appointment_time, ZH_WORDS_GETTER("forceback.force-back.appointment_time"));
	//提交时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("forceback.force-back.create_time"));
	//状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("forceback.force-back.state"));
	//报修状态-中文映射
	API_DTO_FIELD_DEFAULT(String, state_detail, ZH_WORDS_GETTER("repairdone.repair-done.state_detail"));

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};


 // 定义一个修改强制回单状态的数据传输模型
 
class ForceBackModifyDTO : public oatpp::DTO
{
	DTO_INIT(ForceBackModifyDTO, DTO);
	//状态
	//API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("forceback.force-back.state"));
	//报修id
	API_DTO_FIELD(String, repair_id, ZH_WORDS_GETTER("forceback.force-back.repair_id"), false, "822024022794890018");
	//维修类型
	API_DTO_FIELD(String, maintenance_type, ZH_WORDS_GETTER("forceback.force-back.maintenance_type"), false, "1001"); 
	//维修类型
	API_DTO_FIELD_DEFAULT(String, repair_materials, ZH_WORDS_GETTER("forceback.force-back.repair_materials"));
	//总价
	API_DTO_FIELD_DEFAULT(String, repair_fee, ZH_WORDS_GETTER("forceback.force-back.repair_fee"));
	//支付方式
	API_DTO_FIELD(String, pay_type, ZH_WORDS_GETTER("forceback.force-back.pay_type"), false, "1");
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};
/**
 * 定义一个强制回单分页传输对象
 */
class ForceBackPageDTO : public PageDTO<ForceBackDTO::Wrapper>
{
	DTO_INIT(ForceBackPageDTO, PageDTO<ForceBackDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)
#endif //!_FORCEBACKDTO_H_


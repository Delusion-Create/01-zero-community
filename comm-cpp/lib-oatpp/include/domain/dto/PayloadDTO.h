#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2023/02/22 20:18:53

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef _PAYLOADDTO_H_
#define _PAYLOADDTO_H_
#include "jwt/jwt.hpp"

/**
 * 负载信息获取状态编码
 */
enum class PayloadCode
{
	// 信息验证处理成功
	SUCCESS,
	// Token已过期
	TOKEN_EXPIRED_ERROR,
	// 签名格式错误
	SIGNATUREFORMAT_ERROR,
	// 解密错误
	DECODE_ERROR,
	// 验证错误
	VERIFICATION_ERROR,
	// 其他错误
	OTHER_ERROR
};

/**
 * 负载信息实体类
 */
class PayloadDTO
{
public:
	// 获取状态码对应的枚举值名称
	static std::string getCodeName(PayloadCode code) 
	{
		switch (code)
		{
		case PayloadCode::SUCCESS:
			return "SUCCESS";
		case PayloadCode::TOKEN_EXPIRED_ERROR:
			return "TOKEN_EXPIRED_ERROR";
		case PayloadCode::SIGNATUREFORMAT_ERROR:
			return "SIGNATUREFORMAT_ERROR";
		case PayloadCode::DECODE_ERROR:
			return "DECODE_ERROR";
		case PayloadCode::VERIFICATION_ERROR:
			return "VERIFICATION_ERROR";
		case PayloadCode::OTHER_ERROR:
			return "OTHER_ERROR";
		default:
			return "NONE";
		}
	}
	// 获取凭证前缀
	static std::string getTokenPrefix() {
		return "Bearer ";
	}
private:
	// Token字符串对应的值
	std::string token;
	// 主体数据
	std::string sub;
	// 凭证有效时长（秒）
	int64_t exp;
	// 用户编号
	std::string id;
	// 用户名
	std::string username;
	// 用户拥有的权限
	std::list<std::string> authorities;
	// 数据状态系信息
	PayloadCode code;
	// TIP：新增属性字段在后面添加即可
	// 
	// 编号
	std::string water_id;
	// 业务ID (默认-1)
	std::string b_id;
	// 抄表类型
	std::string meter_type;
	// 类型 1001 房屋 2002 车位
	std::string obj_type;
	// 对象ID，1001 是房屋 2002 是车位
	std::string obj_id;
	// 上期度数
	float pre_degrees;
	// 本期度数
	float cur_degrees;
	// 上期读表时间
	std::string pre_reading_time;
	// 本期读表时间
	std::string cur_reading_time;
	// 小区ID
	std::string community_id;
	// 创建时间
	std::string create_time;
	// 数据状态，详细参考c_status表，0, 在用 1失效
	std::string status_cd;
	// 度表署名
	std::string remark;
	// 费用ID
	std::string fee_id;
	// 对象名称
	std::string obj_name;
	// 抄表单价
	float price;
public:
	PayloadDTO()
	{
		this->username = "";
		this->exp = 0;
		this->sub = "";
		this->setCode(PayloadCode::SUCCESS);
		// 注意：新增属性字段赋值默认值在后面补充即可
		this->water_id = "";
		this->b_id = "-1";
		this->meter_type = "";
		this->obj_type = "3333";
		this->obj_id = "";
		this->pre_degrees = 0;
		this->cur_degrees = 0;
		this->pre_reading_time = "";
		this->cur_reading_time = "";
		this->community_id = "";
		this->remark = "";
		this->fee_id = "";
		this->status_cd = "0";
		this->obj_name = "";
		this->create_time = "";
	}
	PayloadDTO(std::string _sub, int64_t _exp, std::string _username, std::list<std::string> _authorities) :
		sub(_sub), exp(_exp), username(_username), authorities(_authorities)
	{
		this->setCode(PayloadCode::SUCCESS);
	}
	
	// getter/setter
	std::string getSub() const { return sub; }
	void setSub(std::string val) { sub = val; }
	int64_t getExp() const { return exp; }
	void setExp(int64_t val) { exp = val; }
	std::string getUsername() const { return username; }
	void setUsername(std::string val) { username = val; }
	const std::list<std::string>& getAuthorities() const { return authorities; }
	void setAuthorities(std::list<std::string> val) { authorities = val; }
	PayloadCode getCode() const { return code; }
	void setCode(PayloadCode val) { code = val; }
	std::string getId() const { return id; }
	void setId(std::string val) { id = val; }
	std::string getToken() const { return token; }
	void setToken(std::string val) { token = val; }
	// 注意：新增属性字段后需要补充getter/setter
	std::string getWater_id() const { return water_id; }
	void setWater_id(std::string val) { water_id = val; }
	std::string getB_id() const { return b_id; }
	void setB_id(std::string val) { b_id = val; }
	std::string getMeter_type() const { return meter_type; }
	void setMeter_type(std::string val) { meter_type = val; }
	std::string getObj_type() const { return obj_type; }
	void setObj_type(std::string val) { obj_type = val; }
	std::string getObj_id() const { return obj_id; }
	void setObj_id(std::string val) { obj_id = val; }
	float getPre_degrees() const { return pre_degrees; }
	void setPre_degrees(float val) { pre_degrees = val; }
	float getCur_degrees() const { return cur_degrees; }
	void setCur_degrees(float val) { cur_degrees = val; }
	std::string getPre_reading_time() const { return pre_reading_time; }
	void setPre_reading_time(std::string val) { pre_reading_time = val; }
	std::string getCur_reading_time() const { return cur_reading_time; }
	void setCur_reading_time(std::string val) { cur_reading_time = val; }
	std::string getCommunity_id() const { return community_id; }
	void setCommunity_id(std::string val) { community_id = val; }
	std::string getRemark() const { return remark; }
	void setRemark(std::string val) { remark = val; }
	std::string getFee_id() const { return fee_id; }
	void setFee_id(std::string val) { fee_id = val; }
	std::string getStatus_cd() const { return status_cd; }
	void setStatus_cd(std::string val) { status_cd = val; }
	std::string getObj_name() const { return obj_name; }
	void setObj_name(std::string val) { obj_name = val; }
	std::string getCreate_time() const { return create_time; }
	void setCreate_time(std::string val) { create_time = val; }

	// 添加权限
	void putAuthority(std::string authstr) { authorities.push_back(authstr); }
	
	// 将Payload的属性转换到jwt_object中
	// 注意：新增属性字段后需要维护此方法
	template<class T>
	void propToJwt(T* obj) const
	{
		// 转换权限列表
		obj->add_claim("authorities", authorities);
		// 转换用户名
		obj->add_claim("user_name", username);
		// 转换id
		obj->add_claim("id", id);
		// TIP：新增字段在后面补充即可
		// water_id
		obj->add_claim("water_id", water_id);
		// b_id
		obj->add_claim("b_id", b_id);
		// meter_type
		obj->add_claim("meter_type", meter_type);
		// obj_type
		obj->add_claim("obj_type", obj_type);
		// obj_id
		obj->add_claim("obj_id", obj_id);
		// pre_degrees
		obj->add_claim("pre_degrees", pre_degrees);
		// cur_degrees
		obj->add_claim("cur_degrees", cur_degrees);
		// pre_reading_time
		obj->add_claim("pre_reading_time", pre_reading_time);
		// cur_reading_time
		obj->add_claim("cur_reading_time", cur_reading_time);
		// community_id
		obj->add_claim("community_id", community_id);
		// remark
		obj->add_claim("remark", remark);
		// fee_id
		obj->add_claim("fee_id", fee_id);
		// status_cd
		obj->add_claim("status_cd", status_cd);
		// obj_name
		obj->add_claim("obj_name", obj_name);
		// create_time
		obj->add_claim("create_time", create_time);

	}

	// 将jwt_object的属性转换到Payload中
	// 注意：新增属性字段后需要维护此方法
	void propToPayload(jwt::jwt_object* obj) 
	{
		// 获取负载信息
		auto payload = obj->payload();
		auto _payload = payload.create_json_obj();

		// 转换权限列表
		if (_payload.contains("authorities"))
			setAuthorities(payload.get_claim_value<std::list<std::string>>("authorities"));
		// 转换用户名
		setUsername(payload.get_claim_value<std::string>("user_name"));
		// 转换数字类型id
		if (_payload["id"].is_number()) 
			setId(std::to_string(_payload["id"].get<int64_t>()));
		// 转换字符串类型id
		else
			setId(_payload["id"].get<std::string>());
		// TIP：新增字段在后面补充即可
	}
};

#endif // !_PAYLOADDTO_H_
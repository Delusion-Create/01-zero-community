#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 14:23:49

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
#ifndef _TELLREPAIR_DAO_
#define _TELLREPAIR_DAO_
#include "BaseDAO.h"
#include "../../domain/do/tell-repair/TellRepairDO.h"
#include "../../domain/query/tell-repair/TellRepairQuery.h"

/**
 * ʾ�������ݿ����ʵ��?
 */
class TellRepairDAO : public BaseDAO
{
private:
	//************************************
	// Method:      queryConditionBuilder
	// FullName:    TellRepairDAO::queryConditionBuilder
	// Access:      private 
	// Returns:     std::string ��������SQL��䣬��WHERE���ֵ����?
	// Parameter:   const TellRepairQuery::Wrapper& query ��ѯ���ݶ���
	// Parameter:   SqlParams& params ��Ų�ѯ���ݵĲ�������?
	// Description: ��ѯ����������������TellRepairQuery����̬������ѯ������ز���?
	//************************************
	inline std::string queryConditionBuilder(const TellRepairQuery::Wrapper& query, SqlParams& params);
public:
	// ͳ����������
	uint64_t count(const TellRepairQuery::Wrapper& query);
	// ��ҳ��ѯ����
	std::list<TellRepairDO> selectWithPage(const TellRepairQuery::Wrapper& query);
	// ��������
	int insert(const TellRepairDO& iObj);
	// �޸�����
	int update(const TellRepairDO& uObj);
	// ͨ��IDɾ������
	int deleteById(std::string id);
};
#endif // !_TELLREPAIR_DAO_

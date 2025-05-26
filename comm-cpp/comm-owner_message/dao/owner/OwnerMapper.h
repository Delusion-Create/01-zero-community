#pragma once

#include "domain/do/owner/OwnerDO.h" 
#include "Mapper.h" 

class OwnerMapper : public Mapper<OwnerDO> {  // 修改模板参数为OwnerDO
public:
    OwnerDO mapper(ResultSet* resultSet) const override {  // 返回值类型为OwnerDO
        OwnerDO data;
        data.setOwnerId(resultSet->getString(1));
        data.setName(resultSet->getString(2));        // name
        data.setGender(resultSet->getString(3));      // gender
        data.setAge(resultSet->getInt(4));            // age
        data.setIdCard(resultSet->getString(5));      // id_card
        data.setContact(resultSet->getString(6));     // contact

        return data;  // 返回DO对象
    }

    // SQL 拼接方法保持不变
    std::string buildSelectByIdSql(const int& ownerId) const {
        std::stringstream ss;
        ss << "SELECT owner_id, name, gender, age, id_card, contact "
            << "FROM owner "
            << "WHERE owner_id = " << ownerId << " LIMIT 1";
        return ss.str();
    }
};
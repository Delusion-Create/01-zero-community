package com.zeroone.star.property.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.property.entity.PropertyRightRegistrationDetail;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;


/**
 * <p>
 * 描述：
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */
@Mapper
public interface PropertyDetailQueryMapper extends BaseMapper<PropertyRightRegistrationDetail> {


    // 查询是否存在记录（存在返回1，不存在返回null）
    @Select("SELECT count(*) FROM property_right_registration WHERE prr_id = #{id} LIMIT 1")
    Integer countById(String id);
    //获取相关的bId
    @Select("select b_id from business_property_right_registration" +
            " where prr_id =#{prrId}")
    String selectBidById(String prrId);

}

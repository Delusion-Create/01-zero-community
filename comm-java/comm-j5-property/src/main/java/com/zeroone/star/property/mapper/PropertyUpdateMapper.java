package com.zeroone.star.property.mapper;

import com.zeroone.star.property.entity.BusinessPropertyRightRegistration;
import com.zeroone.star.property.entity.FileRel;
import com.zeroone.star.property.entity.PropertyRightRegistration;
import com.zeroone.star.property.entity.PropertyRightRegistrationDetail;
import org.apache.ibatis.annotations.Insert;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Options;
import org.springframework.boot.info.BuildProperties;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author Jungle
 * @since 2025-05-24
 */
@Mapper
public interface PropertyUpdateMapper  {

    @Insert("insert into property_right_registration_detail(prrd_id,prr_id,securities,is_true,create_user,status_cd)"+
            "values(#{prrdId},#{prrId},#{securities},#{isTrue},#{createUser},#{statusCd})")
    @Options(useGeneratedKeys = true, keyProperty = "prrdId")
    void insertPrrd(PropertyRightRegistrationDetail prrd);


    @Insert("insert into property_right_registration(room_id,name,link,id_card,address,status_cd,community_id,create_user)" +
            "values(#{roomId},#{name},#{link},#{idCard},#{address},#{statusCd},#{communityId},#{createUser})")
    @Options(useGeneratedKeys = true, keyProperty = "prrId")
    int insertPrr(PropertyRightRegistration prr);


    @Insert("insert into business_property_right_registration(prr_id,b_id,room_id,name,link,id_card,address,status_cd,community_id,create_user,operate,state)" +
            "values(#{prrId},#{bId},#{roomId},#{name},#{link},#{idCard},#{address},#{statusCd},#{communityId},#{createUser},#{operate},#{state})")
    void insertBPrr(BusinessPropertyRightRegistration bprr);

    @Insert("insert into file_rel(file_rel_id,b_id,rel_type_cd,save_way,obj_id,file_real_name,file_save_name,status_cd)" +
            "values(#{fileRelId},#{bId},#{relTypeCd},#{saveWay},#{objId},#{fileRealName},#{fileSaveName},#{statusCd})")
    void insertFileRel(FileRel fileRel);
}

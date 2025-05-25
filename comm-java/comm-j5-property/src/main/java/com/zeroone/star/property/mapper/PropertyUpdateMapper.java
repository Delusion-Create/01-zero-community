package com.zeroone.star.property.mapper;

import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.property.entity.BusinessPropertyRightRegistration;
import com.zeroone.star.property.entity.FileRel;
import com.zeroone.star.property.entity.PropertyRightRegistration;
import com.zeroone.star.property.entity.PropertyRightRegistrationDetail;
import org.apache.ibatis.annotations.*;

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

    //添加操作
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


    // 查询是否存在记录（存在返回1，不存在返回null）
    @Select("SELECT count(*) FROM property_right_registration WHERE prr_id = #{id} LIMIT 1")
    Integer countById(String id);

    //获取相关的bId
    @Select("select b_id from business_property_right_registration" +
            " where prr_id =#{prrId}")
    String selectBidById(String prrId);

    //删除操作
    @Delete(("delete from property_right_registration" +
            " where prr_id=#{prrId}"))
    void deletePrrByprrId(String prrId);

    @Delete(("delete from property_right_registration_detail" +
            " where prr_id=#{prrId}"))
    void deletePrrdByprrId(String prrId);

    @Delete(("delete from file_rel" +
            " where b_id=#{bId}"))
    void deletefielRelBybId(String bId);

    @Delete("delete from business_property_right_registration" +
            " where prr_id=#{prrId}")
    void deleteBPrrByprrId(String prrId);


    //审核产权
    @Update("update property_right_registration" +
            " set state=1 where prr_id=#{prrId}")
    void checkPrr(String prrId);

    @Update("update business_property_right_registration" +
            " set state=1 where prr_id=#{prrId}")
    void checkBPrr(String prrId);


    //修改产权
    void updatePrr(PropertyRightRegistrationDetail prrd);




    //修改附件项
    @Update("update file_rel set " +
            " rel_type_cd =#{fileRel.relTypeCd}," +
            "save_way=#{fileRel.saveWay}," +
            "file_real_name=#{fileRel.fileRealName}," +
            "file_save_name=#{fileRel.fileSaveName}," +
            "status_cd=#{fileRel.statusCd}" +
            " where b_id=#{bId}")
    void updateFileRel(FileRel fileRel,String bId);
}

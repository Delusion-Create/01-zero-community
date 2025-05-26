package com.zeroone.star.property.mapper;

import com.zeroone.star.property.entity.*;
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
    @Insert("insert into property_right_registration(prr_id,room_id,name,link,id_card,address,status_cd,community_id,create_user)" +
            "values(#{prrId},#{prr.roomId},#{prr.name},#{prr.link},#{prr.idCard},#{prr.address},#{prr.statusCd},#{prr.communityId},#{prr.createUser})")
    void insertPrr(PropertyRightRegistration prr,String prrId);

    @Insert("insert into property_right_registration_detail(prrd_id,prr_id,securities,is_true,create_user,status_cd)"+
            "values(#{prrdId},#{prrId},#{securities},#{isTrue},#{createUser},#{statusCd})")
    @Options(useGeneratedKeys = true, keyProperty = "prrdId")
    void insertPrrd(PropertyRightRegistrationDetail prrd);


    @Insert("insert into business_property_right_registration(prr_id,b_id,room_id,name,link,id_card,address,status_cd,community_id,create_user,operate,state)" +
            "values(#{prrId},#{bId},#{roomId},#{name},#{link},#{idCard},#{address},#{statusCd},#{communityId},#{createUser},#{operate},#{state})")
    void insertBPrr(BusinessPropertyRightRegistration bprr);

    @Insert("insert into file_rel(file_rel_id,b_id,rel_type_cd,save_way,obj_id,file_real_name,file_save_name,status_cd)" +
            "values(#{fileRelId},#{bId},#{relTypeCd},#{saveWay},#{objId},#{fileRealName},#{fileSaveName},#{statusCd})")
    void insertFileRel(FileRel fileRel);

    //删除操作
    // 查询是否存在记录（存在返回1，不存在返回null）
    @Select("SELECT count(*) FROM property_right_registration WHERE prr_id = #{id} LIMIT 1")
    Integer countById(String id);

    //获取相关的bId
    @Select("select b_id from business_property_right_registration" +
            " where prr_id =#{prrId}")
    String selectBidById(String prrId);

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


    //修改产权相关信息
    //获得楼栋Id
    @Select("select floor_id from f_floor" +
            " where b_id=#{bId}")
    String selectFloorIdBybId(String bId);

    //修改楼栋
    @Update("update f_floor set" +
            " floor_num=#{floorNum}," +
            " name=#{floorName}" +
            " where floor_id=#{floorId}")
    void updateFloor(FFloor fFloor);

    //修改单元
    @Update("update building_unit set" +
            " unit_num=#{unitNum}" +
            " where unit_id=#{unitId}")
    void updateUnit(BuildingUnit unit);

    //修改房屋
    @Update("update building_room set " +
            "room_num=#{roomNum}" +
            " where room_id=#{roomId}")
    void updateRoom(BuildingRoom buildingRoom);

    //修改prr
    @Update("update property_right_registration set" +
            " name=#{name}," +
            " link=#{link}," +
            " address=#{address}," +
            " id_card=#{idCard}" +
            " where prr_id=#{prrId}")
    void updatePrr(PropertyRightRegistration prr);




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

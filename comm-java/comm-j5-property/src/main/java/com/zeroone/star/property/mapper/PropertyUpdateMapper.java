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

    /**
     * 添加产权登记
     */
    @Insert("insert into property_right_registration(prr_id,room_id,name,link,id_card,address,status_cd,community_id,create_user)" +
            "values(#{prrId},#{prr.roomId},#{prr.name},#{prr.link},#{prr.idCard},#{prr.address},#{prr.statusCd},#{prr.communityId},#{prr.createUser})")
    void insertPrr(PropertyRightRegistration prr,String prrId);

    @Insert("insert into property_right_registration_detail(prrd_id,prr_id,securities,is_true,create_user,status_cd)"+
            "values(#{prrdId},#{prrId},'001',-1,#{createUser},#{statusCd})," +
            "(#{prrdId},#{prrId},'002',-1,#{createUser},#{statusCd})," +
            "(#{prrdId},#{prrId},'003',#{isTrue},#{createUser},#{statusCd})," +
            "(#{prrdId},#{prrId},'004',#{isTrue},#{createUser},#{statusCd})")
    @Options(useGeneratedKeys = true, keyProperty = "prrdId")
    void insertPrrd(PropertyRightRegistrationDetail prrd);


    @Insert("insert into business_property_right_registration(prr_id,b_id,room_id,name,link,id_card,address,status_cd,community_id,create_user,operate,state)" +
            "values(#{prrId},#{bId},#{roomId},#{name},#{link},#{idCard},#{address},#{statusCd},#{communityId},#{createUser},#{operate},#{state})")
    void insertBPrr(BusinessPropertyRightRegistration bprr);

    @Insert("insert into business_property_right_registration_detail(prrd_id,prr_id,securities,create_user,operate,is_true)" +
            "values(#{prrdId},#{prrId},'001',#{createUser},#{operate},-1)," +
            "(#{prrdId},#{prrId},'002',#{createUser},#{operate},-1)," +
            "(#{prrdId},#{prrId},'003',#{createUser},#{operate},#{isTrue})," +
            "(#{prrdId},#{prrId},'004',#{createUser},#{operate},#{isTrue})")
    void insertBPrrd(BusinessPropertyRightRegistrationDetail bprrd);


    @Insert("insert into file_rel(file_rel_id,b_id,rel_type_cd,save_way,obj_id,file_real_name,file_save_name,status_cd)" +
            "values(#{fileRelId},#{bId},#{relTypeCd},#{saveWay},#{objId},#{fileRealName},#{fileSaveName},#{statusCd})")
    void insertFileRel(FileRel fileRel);

    @Insert("insert into building_unit(unit_id,b_id,unit_num,floor_id,status_cd,remark,layer_count,user_id,unit_area,lift)" +
            "values(#{unitId},#{bId},#{unitNum},#{floorId},#{statusCd},'房产导入','0','','1.00','0')")
    void insertUnit(BuildingUnit buildingUnit);

    @Insert("insert into building_room(room_id,b_id,room_num,unit_id,status_cd,state,community_id)" +
            "values(#{roomId},#{bId},#{roomNum},#{unitId},#{statusCd},#{state},#{communityId})")
    void insertRoom(BuildingRoom buildingRoom);

    @Insert("insert into f_floor(floor_id,b_id,floor_num,name,status_cd,remark,community_id,user_id,floor_area,seq)" +
            "values(#{floorId},#{bId},#{floorNum},#{floorName},#{statusCd},'房产导入',#{communityId},' ','1.00','0')")
    void insertFloor(FFloor fFloor);


    /**
     * 删除产权登记
     */
    @Delete(("delete from property_right_registration" +
            " where prr_id=#{prrId}"))
    void deletePrrByprrId(String prrId);

    @Delete(("delete from property_right_registration_detail" +
            " where prr_id=#{prrId}"))
    void deletePrrdByprrId(String prrId);

    @Delete(("delete from file_rel" +
            " where b_id=#{bId}"))
    void deleteFileRelBybId(String bId);

/*    @Delete("delete from business_property_right_registration" +
            " where prr_id=#{prrId}")
    void deleteBPrrByprrId(String prrId);*/


    /**
     * 审核产权
     */
    @Update("update property_right_registration" +
            " set state=1 where prr_id=#{prrId}")
    void checkPrr(String prrId);

    @Update("update business_property_right_registration" +
            " set state=1 where prr_id=#{prrId}")
    void checkBPrr(String prrId);


    /**
     * 修改产权登记
     */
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
    @Update("update property_right_registration set " +
            "name=#{name}, " +
            "link=#{link}, " +
            "address=#{address}, " +
            "id_card=#{idCard}" +
            " where prr_id=#{prrId}")
    void updatePrr(PropertyRightRegistration prr);


    /**
     * 修改附件项
     */
    @Update("update file_rel set " +
            "rel_type_cd =#{relTypeCd}," +
            "save_way=#{saveWay}," +
            "file_real_name=#{fileRealName}," +
            "file_save_name=#{fileSaveName}," +
            "status_cd=#{statusCd}" +
            " where b_id=#{bId}")
    void updateFileRel(FileRel fileRel);



}

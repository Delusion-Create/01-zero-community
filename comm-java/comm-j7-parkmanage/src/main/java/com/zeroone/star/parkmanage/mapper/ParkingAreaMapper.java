package com.zeroone.star.parkmanage.mapper;

<<<<<<< HEAD
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.parkmanage.entity.ParkingAreaDO;
import org.apache.ibatis.annotations.Select;

import java.util.List;

public interface ParkingAreaMapper extends BaseMapper<ParkingAreaDO> {

    /**
     * 查询停车场编号列表
     * @param parkingAreaDO 查询条件
     * @return 停车场编号列表
     */
    @Select("SELECT num FROM parking_area WHERE type_cd = #{typeCd} AND community_id = #{communityId} AND status_cd = #{statusCd}")
    List<String> selectParkingAreaNums(ParkingAreaDO parkingAreaDO);
=======
import com.zeroone.star.parkmanage.entity.ParkingArea;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import org.apache.ibatis.annotations.Mapper;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author wuven
 * @since 2025-05-26
 */
@Mapper
public interface ParkingAreaMapper extends BaseMapper<ParkingArea> {

>>>>>>> a47600c59b1fb0078fcbb298212786adaeb8d72b
}

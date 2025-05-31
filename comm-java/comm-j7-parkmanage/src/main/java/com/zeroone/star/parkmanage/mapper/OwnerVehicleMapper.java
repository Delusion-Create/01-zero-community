package com.zeroone.star.parkmanage.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import com.zeroone.star.parkmanage.entity.VehicleDO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerCarInfoVO;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleVO;
import com.zeroone.star.parkmanage.entity.BuildingOwner;
import com.zeroone.star.parkmanage.entity.ParkingSpace;
import com.zeroone.star.parkmanage.entity.ParkingArea;
import com.zeroone.star.parkmanage.entity.COrders;
import com.zeroone.star.parkmanage.entity.UnitemLog;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;
import org.apache.ibatis.annotations.Param;

import java.util.List;

@Mapper
public interface OwnerVehicleMapper extends BaseMapper<OwnerCar> {

    /**
     * 根据业主id查询用户id
     * @param ownerId
     * @return 用户id
     */
    @Select("select user_id from building_owner where owner_id = #{ownerId}")
    String selectUserIdByOwnerId(String ownerId);

    /**
     * 获取车辆列表（条件+分页）
     * @param carQuery
     * @return 车辆信息
     */
    Page<OwnerCarInfoVO> selectOwnerCarInfoByPage(@Param("page") Page<OwnerCarInfoVO> page, @Param("carQuery") CarQuery carQuery);

    /**
     * 根据车辆id查询车辆信息
     * @param carId
     * @return
     */
    VehicleDO getVehicleInfoByCarId(String carId);

    /**
     * 根据业主姓名和手机号查询业主信息
     * @param name 业主姓名
     * @param tel 业主手机号
     * @return BuildingOwner 业主信息，如果不存在则返回 null
     */
    BuildingOwner getOwnerByNameAndTel(@Param("name") String name, @Param("tel") String tel);

    /**
     * 根据停车场区域和车位编号查询车位信息
     * @param areaNum 停车场区域编号
     * @param spaceNum 车位编号
     * @return ParkingSpace 车位信息，如果不存在则返回 null
     */
    ParkingSpace getParkingSpaceByNums(@Param("areaNum") String areaNum, @Param("spaceNum") String spaceNum);

    /**
     * 检查指定车牌号的车辆是否存在且状态不是"车位释放" (3003)
     * @param carNum 车牌号
     * @return 匹配到的车辆数量
     */
    @Select("SELECT COUNT(*) FROM owner_car WHERE car_num = #{carNum} AND state != '3003' AND status_cd = '0'")
    int checkCarNumberExistsActive(@Param("carNum") String carNum);

    /**
     * 检查指定车位ID是否已被占用且状态不是"车位释放" (3003)
     * @param psId 车位ID
     * @return 占用该车位的车辆数量
     */
    @Select("SELECT COUNT(*) FROM owner_car WHERE ps_id = #{psId} AND state != '3003' AND status_cd = '0'")
    int checkParkingSpaceOccupiedActive(@Param("psId") String psId);

    /**
     * 插入停车区域
     * @param parkingArea 停车区域信息
     * @return 影响行数
     */
    int insertParkingArea(ParkingArea parkingArea);

    /**
     * 插入车位信息
     * @param parkingSpace 车位信息
     * @return 影响行数
     */
    int insertParkingSpace(ParkingSpace parkingSpace);

    /**
     * 插入业务订单
     * @param order 订单信息
     * @return 影响行数
     */
    int insertOrder(COrders order);

    /**
     * 插入操作日志
     * @param log 日志信息
     * @return 影响行数
     */
    int insertLog(UnitemLog log);

    /**
     * 根据停车场编号和小区ID查询停车场信息
     * @param num 停车场编号
     * @param communityId 小区ID
     * @return ParkingArea 停车场信息，如果不存在则返回 null
     */
    ParkingArea getParkingAreaByNumAndCommunityId(@Param("num") String num, @Param("communityId") String communityId);

    /**
     * 根据车位编号和停车场ID查询车位信息
     * @param num 车位编号
     * @param paId 停车场ID
     * @return ParkingSpace 车位信息，如果不存在则返回 null
     */
    ParkingSpace getParkingSpaceByNumAndPaId(@Param("num") String num, @Param("paId") String paId);

    /**
     * 根据车牌号和业主ID查询车辆信息
     * @param carNumber 车牌号
     * @param memberId 业主ID
     * @return OwnerCar 车辆信息，如果不存在则返回 null
     */
    @Select("SELECT * FROM owner_car WHERE car_num = #{carNumber} AND member_id = #{memberId}")
    OwnerCar getCarByNumberAndOwner(String carNumber, String memberId);
}

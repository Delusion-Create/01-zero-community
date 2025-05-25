package com.zeroone.star.parking.service.impl;

import com.zeroone.star.parking.entity.BuildingUnit;
import com.zeroone.star.parking.mapper.BuildingUnitMapper;
import com.zeroone.star.parking.service.IBuildingUnitService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.query.j5.community.parking.ParkingQuery;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author hh
 * @since 2025-05-23
 */
@Service
public class BuildingUnitServiceImpl extends ServiceImpl<BuildingUnitMapper, BuildingUnit> implements IBuildingUnitService {


    @Autowired
    private BuildingUnitMapper buildingUnitMapper;

    @Autowired
    private MsMapper msBuildingUnitMapper;

    /**
     * 获取单元编号
     * @param query
     * @return
     */
    @Override
    public BuildingUnit getunitnum(ParkingQuery query) {
        //类型转换成buildingunit实体类
       BuildingUnit buildingUnit = msBuildingUnitMapper.toBuildingUnit(query);

       BuildingUnit unit =  buildingUnitMapper.listunitnum(buildingUnit);
       return unit;
    }
}

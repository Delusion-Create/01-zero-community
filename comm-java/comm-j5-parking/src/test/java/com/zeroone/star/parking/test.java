package com.zeroone.star.parking;

import cn.hutool.core.bean.BeanUtil;
import com.zeroone.star.parking.entity.OwnerCar;
import com.zeroone.star.parking.mapper.OwnerCarMapper;
import com.zeroone.star.parking.mapper.ParkingMapper;
import com.zeroone.star.project.query.j5.community.parking.ParkingQuery;
import com.zeroone.star.project.vo.j5.community.parking.ParkingVO;
import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;

import java.util.List;

@SpringBootTest
public class test {

    @Autowired
    private OwnerCarMapper ownerCarMapper;

    @Autowired
    private ParkingMapper parkingMapper;

    @Test
    public void contextLoads() {
        ParkingQuery parkingQuery = new ParkingQuery();
        parkingQuery.setCommunityId("2023052267100146");
        parkingQuery.setUnitId("742023120517690335");
        ParkingVO parkingVO = new ParkingVO();
        BeanUtil.copyProperties(parkingQuery, parkingVO);
        parkingMapper.selectpark(parkingQuery);
    }

}

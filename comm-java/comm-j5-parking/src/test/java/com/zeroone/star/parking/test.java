package com.zeroone.star.parking;

import cn.hutool.core.bean.BeanUtil;
import com.zeroone.star.parking.entity.OwnerCar;
import com.zeroone.star.parking.entity.ReportOweFee;
import com.zeroone.star.parking.mapper.OwnerCarMapper;
import com.zeroone.star.parking.mapper.ParkingMapper;
import com.zeroone.star.parking.mapper.ReportOweFeeMapper;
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

    @Autowired
    private ReportOweFeeMapper reportOweFeeMapper;

    @Test
    public void contextLoads() {
        ReportOweFee listfee = reportOweFeeMapper.listfee("渝a13111-1停车场-16车位");
        System.out.println(listfee);
    }

}

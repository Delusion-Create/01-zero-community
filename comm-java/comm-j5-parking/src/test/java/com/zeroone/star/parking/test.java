package com.zeroone.star.parking;

import com.zeroone.star.parking.entity.OwnerCar;
import com.zeroone.star.parking.mapper.OwnerCarMapper;
import org.junit.jupiter.api.Test;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.boot.test.context.SpringBootTest;

import java.util.List;

@SpringBootTest
public class test {

    @Autowired
    private OwnerCarMapper ownerCarMapper;

    @Test
    public void contextLoads() {
        OwnerCar ownerCar = new OwnerCar();
        ownerCar.setCommunityId("2023052267100146");
        List<OwnerCar> selectcar = ownerCarMapper.selectcar(ownerCar);
        selectcar.forEach(System.out::println);
    }

}

package com.zeroone.star.housemgt.service.impl;

import cn.hutool.core.util.IdUtil;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.zeroone.star.housemgt.entity.ycl_OwnerCommittee;
import com.zeroone.star.housemgt.entity.ycl_OwnerCommitteeContact;
import com.zeroone.star.housemgt.mapper.ycl_OwnerCommitteeContactMapper;
import com.zeroone.star.housemgt.mapper.ycl_OwnerCommitteeMapper;
import com.zeroone.star.housemgt.service.CommitteeService;
import com.zeroone.star.project.j8.housemgt.committee.dto.AddCommitteeDTO;
import com.zeroone.star.project.j8.housemgt.committee.dto.CommitteeDTO;
import com.zeroone.star.project.j8.housemgt.committee.dto.CommitteeContactDTO;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.beans.BeanUtils;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.sql.Timestamp;
import java.time.LocalDateTime;

@Service
public class CommitteeServiceImpl implements CommitteeService {

    @Autowired
    private ycl_OwnerCommitteeMapper committeeMapper;
    @Autowired
    private ycl_OwnerCommitteeContactMapper contactMapper;

    @Override
    public JsonVO<String> addCommittee(AddCommitteeDTO dto) {
        // 1. 主表
        String ocId = IdUtil.getSnowflake(1,1).nextIdStr();
        ycl_OwnerCommittee committee = new ycl_OwnerCommittee();
        BeanUtils.copyProperties(dto, committee);
        committee.setOcId(ocId);
        committee.setCreateTime(Timestamp.valueOf(LocalDateTime.now()));
        committee.setStatusCd("0");
        committeeMapper.insert(committee);

        // 2. 联系人表
        if (dto.getContacts() != null) {
            for (CommitteeContactDTO c : dto.getContacts()) {
                ycl_OwnerCommitteeContact contact = new ycl_OwnerCommitteeContact();
                BeanUtils.copyProperties(c, contact);
                contact.setContractId(IdUtil.getSnowflake(1,1).nextIdStr());
                contact.setOcId(ocId);
                contact.setCreateTime(Timestamp.valueOf(LocalDateTime.now()));
                contact.setStatusCd("0");
                contactMapper.insert(contact);
            }
        }
        return JsonVO.success(ocId);
    }

    @Override
    public JsonVO<String> modifyCommittee(CommitteeDTO dto) {
        // 1. 更新主表
        ycl_OwnerCommittee committee = new ycl_OwnerCommittee();
        BeanUtils.copyProperties(dto, committee);
        int cnt = committeeMapper.updateById(committee);
        if (cnt == 0) {
            return JsonVO.fail("记录不存在");
        }

        String ocId = dto.getOcId();
        // 2. 先删后增联系人
        contactMapper.delete(new QueryWrapper<ycl_OwnerCommitteeContact>().eq("oc_id", ocId));
        if (dto.getContacts() != null) {
            for (CommitteeContactDTO c : dto.getContacts()) {
                ycl_OwnerCommitteeContact contact = new ycl_OwnerCommitteeContact();
                BeanUtils.copyProperties(c, contact);
                contact.setContractId(IdUtil.getSnowflake(1,1).nextIdStr());
                contact.setOcId(ocId);
                contact.setCreateTime(Timestamp.valueOf(LocalDateTime.now()));
                contact.setStatusCd("0");
                contactMapper.insert(contact);
            }
        }
        return JsonVO.success("修改成功");
    }

    @Override
    public JsonVO<String> removeCommittee(String committeeId) {
        // 1. 删联系人
        contactMapper.delete(new QueryWrapper<ycl_OwnerCommitteeContact>().eq("oc_id", committeeId));
        // 2. 删主表
        int del = committeeMapper.deleteById(committeeId);
        if (del > 0) {
            return JsonVO.success("删除成功");
        }
        return JsonVO.fail("记录不存在");
    }
}

#pragma once
#ifndef _DATASTAT_DO_
#define _DATASTAT_DO_
#include "../DoInclude.h"
/**
 * 实收统计数据实体类
 */
class DataStatFinalCostDO
{
    // 楼栋信息
    CC_SYNTHESIZE(string, house, House);
    // 业主数量
    CC_SYNTHESIZE(int, hostnum, Hostnum);
    // 收费户数
    CC_SYNTHESIZE(int, costnum, Costnum);
    // 物业费
    CC_SYNTHESIZE(double, wuye, Wuye);
    // 押金
    CC_SYNTHESIZE(double, yajin, Yajin);
    // 停车费
    CC_SYNTHESIZE(double, tingche, Tingche);
    // 煤气费
    CC_SYNTHESIZE(double, meiqi, Meiqi);
    // 取暖费
    CC_SYNTHESIZE(double, qunuan, Qunuan);
    // 维修费
    CC_SYNTHESIZE(double, weixiu, Weixiu);
    // 其他
    CC_SYNTHESIZE(double, qita, Qita);
    // 服务费
    CC_SYNTHESIZE(double, fuwu, Fuwu);
    // 水费
    CC_SYNTHESIZE(double, shuifei, Shuifei);
    // 电费
    CC_SYNTHESIZE(double, dianfei, Dianfei);
    // 租金
    CC_SYNTHESIZE(double, zujin, Zujin);
    // 公摊费
    CC_SYNTHESIZE(double, gongtan, Gongtan);
    // 实收总额
    CC_SYNTHESIZE(double, final, Final);
    // 总实收
    CC_SYNTHESIZE(double, allfinal, Allfinal);
public:
    DataStatFinalCostDO() {
        hostnum = 0;
        costnum = 0;
        wuye = 0.0;
        yajin = 0.0;
        tingche = 0.0;
        meiqi = 0.0;
        qunuan = 0.0;
        weixiu = 0.0;
        qita = 0.0;
        fuwu = 0.0;
        shuifei = 0.0;
        dianfei = 0.0;
        zujin = 0.0;
        gongtan = 0.0;
        final = 0.0;
        allfinal = 0.0;
    }
};
/**
 * 欠费统计数据对象
 */
class DataStatQianfeiDO {
public:
    // 楼栋
    CC_SYNTHESIZE(std::string, house, House);
    // 物业费欠费
    CC_SYNTHESIZE(double, wuye, Wuye);
    // 押金欠费
    CC_SYNTHESIZE(double, yajin, Yajin);
    // 停车费欠费
    CC_SYNTHESIZE(double, tingche, Tingche);
    // 煤气费欠费
    CC_SYNTHESIZE(double, meiqi, Meiqi);
    // 取暖费欠费
    CC_SYNTHESIZE(double, qunuan, Qunuan);
    // 维修费欠费
    CC_SYNTHESIZE(double, weixiu, Weixiu);
    // 其他费用欠费
    CC_SYNTHESIZE(double, qita, Qita);
    // 服务费欠费
    CC_SYNTHESIZE(double, fuwu, Fuwu);
    // 水费欠费
    CC_SYNTHESIZE(double, shuifei, Shuifei);
    // 电费欠费
    CC_SYNTHESIZE(double, dianfei, Dianfei);
    // 租金欠费
    CC_SYNTHESIZE(double, zujin, Zujin);
    // 公摊费欠费
    CC_SYNTHESIZE(double, gongtan, Gongtan);
    // 欠费总额
    CC_SYNTHESIZE(double, qianfei, Qianfei);
    // 总欠费（所有楼栋）
    CC_SYNTHESIZE(double, allqianfei, Allqianfei);

public:
    DataStatQianfeiDO() : wuye(0.0), yajin(0.0), tingche(0.0), meiqi(0.0),
        qunuan(0.0), weixiu(0.0), qita(0.0), fuwu(0.0),
        shuifei(0.0), dianfei(0.0), zujin(0.0), gongtan(0.0),
        qianfei(0.0), allqianfei(0.0) {}
};
/**
 * 实收明细数据对象 - 按房间查询
 */
class DataStatDetailCostDO {
public:
    // 房间ID
    CC_SYNTHESIZE(std::string, roomId, RoomId);
    // 楼栋信息
    CC_SYNTHESIZE(std::string, house, House);
    // 房间号
    CC_SYNTHESIZE(std::string, roomNum, RoomNum);
    // 业主姓名
    CC_SYNTHESIZE(std::string, host, Host);
    // 业主电话
    CC_SYNTHESIZE(std::string, phone, Phone);
    // 物业费
    CC_SYNTHESIZE(double, wuye, Wuye);
    // 押金
    CC_SYNTHESIZE(double, yajin, Yajin);
    // 停车费
    CC_SYNTHESIZE(double, tingche, Tingche);
    // 煤气费
    CC_SYNTHESIZE(double, meiqi, Meiqi);
    // 取暖费
    CC_SYNTHESIZE(double, qunuan, Qunuan);
    // 维修费
    CC_SYNTHESIZE(double, weixiu, Weixiu);
    // 其他
    CC_SYNTHESIZE(double, qita, Qita);
    // 服务费
    CC_SYNTHESIZE(double, fuwu, Fuwu);
    // 水费
    CC_SYNTHESIZE(double, shuifei, Shuifei);
    // 电费
    CC_SYNTHESIZE(double, dianfei, Dianfei);
    // 租金
    CC_SYNTHESIZE(double, zujin, Zujin);
    // 公摊费
    CC_SYNTHESIZE(double, gongtan, Gongtan);
    // 实收总额
    CC_SYNTHESIZE(double, final, Final);
public:
    DataStatDetailCostDO() : wuye(0.0), yajin(0.0), tingche(0.0), meiqi(0.0),
        qunuan(0.0), weixiu(0.0), qita(0.0), fuwu(0.0),
        shuifei(0.0), dianfei(0.0), zujin(0.0), gongtan(0.0),
        final(0.0) {}
};
#endif // !_DATASTAT_DO_ 
#pragma once
#include "..\via\UserData.hpp"
#pragma pack(push, 1)
class chainsaw::PropsMarketSetting : public via::UserData {
public:
    float Radius; // 0x20
    float Limit; // 0x24
    float Bias; // 0x28
    int32_t CircleCnt; // 0x2c
    int32_t DeployCnt; // 0x30
}; // Size: 0x34
#pragma pack(pop)

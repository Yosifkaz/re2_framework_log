#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::WeatherInformationUserdata;
#pragma pack(push, 1)
class chainsaw::WeatherZoneParam : public chainsaw::AppBehaviorBase {
public:
    int32_t _Priority; // 0x50
    char pad_54[0x4];
    chainsaw::WeatherInformationUserdata* _Informaiton; // 0x58
}; // Size: 0x60
#pragma pack(pop)

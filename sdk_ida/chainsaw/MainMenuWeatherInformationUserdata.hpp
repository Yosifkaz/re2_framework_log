#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::WeatherInformationUserdata;
#pragma pack(push, 1)
class chainsaw::MainMenuWeatherInformationUserdata : public chainsaw::AppUserdataBase {
public:
    int32_t _WeatherPriority; // 0x20
    char pad_24[0x4];
    chainsaw::WeatherInformationUserdata* _WeatherInformationUserdata; // 0x28
}; // Size: 0x30
#pragma pack(pop)

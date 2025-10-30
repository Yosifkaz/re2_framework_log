#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::WeatherInformation;
#pragma pack(push, 1)
class chainsaw::WeatherInformationUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::WeatherInformation* _Information; // 0x20
}; // Size: 0x28
#pragma pack(pop)

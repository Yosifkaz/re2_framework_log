#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::WeatherInformationUserdata;
#pragma pack(push, 1)
class chainsaw::TimelineEventWeatherUserDataGroup : public via::clr::ManagedObject {
public:
    chainsaw::WeatherInformationUserdata* UserData; // 0x10
}; // Size: 0x18
#pragma pack(pop)

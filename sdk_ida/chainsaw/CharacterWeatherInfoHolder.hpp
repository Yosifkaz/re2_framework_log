#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::CharacterWeatherInfoHolder::RainInfo_;
class System::String;
class chainsaw::WeatherInformation;
class chainsaw::WeatherInformation__;
class chainsaw::PartsAttacher;
#pragma pack(push, 1)
class chainsaw::CharacterWeatherInfoHolder : public chainsaw::AppBehaviorBase {
public:
    class RainInfo : public via::clr::ManagedObject {
    public:
        chainsaw::PartsAttacher* _Parts_k__BackingField; // 0x10
        System::String* _PartsName; // 0x18
        uint32_t _PartsKey; // 0x20
        float _RainRate; // 0x24
        float _RainScale; // 0x28
        float _WetRate; // 0x2c
    }; // Size: 0x30

    class RainInfo__ {
    }; // Size: 0x0

    chainsaw::WeatherInformation* _CurrentInformation; // 0x50
    chainsaw::WeatherInformation__* _RegistedInformation; // 0x58
    bool _DisableEmitRainEffect; // 0x60
    bool _DisableApplyWeather; // 0x61
    bool _EnableEventRainUpdate; // 0x62
    bool _ApplyRainInfoList; // 0x63
    char pad_64[0x4];
    System::Collections::Generic::List_1_chainsaw::CharacterWeatherInfoHolder::RainInfo_* _RainInfoList; // 0x68
}; // Size: 0x70
#pragma pack(pop)

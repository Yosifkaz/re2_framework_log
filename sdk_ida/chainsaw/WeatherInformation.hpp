#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::WeatherInformation : public via::clr::ManagedObject {
public:
    class CloudCoverType__ {
    }; // Size: 0x0

    class RainfallType__ {
    }; // Size: 0x0

    class SituationType__ {
    }; // Size: 0x0

    class Temperature_Level__ {
    }; // Size: 0x0

    class Priority__ {
    }; // Size: 0x0

    class SituationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Temperature_Level : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CloudCoverType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RainfallType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Priority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Situation; // 0x10
    float _Rainfall; // 0x14
    bool _IsAfterRain; // 0x18
    bool _UsePuddleRate; // 0x19
    char pad_1a[0x2];
    float _PuddleRate; // 0x1c
    float _Temperature; // 0x20
    float _GlobalWetRate; // 0x24
    float _GlobalRainScaleRate; // 0x28
    float _Humidity; // 0x2c
    float _AirPressure; // 0x30
    float _CloudCover; // 0x34
    float _WindPowerLow; // 0x38
    float _WindPowerHigh; // 0x3c
    float _WindVerticalDirectionMin; // 0x40
    float _WindVerticalDirectionMax; // 0x44
    float _WindHorizontalDirectionMin; // 0x48
    float _WindHorizontalDirectionMax; // 0x4c
    int32_t _TemperatureLevel; // 0x50
}; // Size: 0x54
#pragma pack(pop)

#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class ace::cWind : public via::clr::ManagedObject {
public:
    class WIND_POWER__ {
    }; // Size: 0x0

    class WIND_DIRECTION__ {
    }; // Size: 0x0

    class RECV_TARGET__ {
    }; // Size: 0x0

    class ATTENUATION_RATE__ {
    }; // Size: 0x0

    class WIND_DIRECTION : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RECV_TARGET : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ATTENUATION_RATE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WIND_POWER : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool IsActive; // 0x10
    bool IsDelete; // 0x11
    char pad_12[0x2];
    float Life; // 0x14
    float _LifeTimer; // 0x18
    float _LifeRate; // 0x1c
    float Cycle0; // 0x20
    float Cycle1; // 0x24
    float _Cycle; // 0x28
    float _CycleTimer; // 0x2c
    float _DeleteLife; // 0x30
    float _DeleteTimer; // 0x34
    float Speed0; // 0x38
    float Speed1; // 0x3c
    float _SpeedAim; // 0x40
    float _Speed; // 0x44
    float _Gain; // 0x48
    int32_t _WindPower; // 0x4c
}; // Size: 0x50
#pragma pack(pop)

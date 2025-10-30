#pragma once
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::LightIntensityRateController;
#pragma pack(push, 1)
class chainsaw::RotaryBeaconLight : public chainsaw::AppBehaviorBase {
public:
    class Axis__ {
    }; // Size: 0x0

    class Axis : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _RPS; // 0x50
    int32_t _RotateAxis; // 0x54
    float _CurrentRot; // 0x58
    char pad_5c[0x4];
    via::Quaternion _DefaultRotation; // 0x60
}; // Size: 0x80
#pragma pack(pop)

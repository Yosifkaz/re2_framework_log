#pragma once
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ValueInterpolater_1_via::Quaternion_;
#pragma pack(push, 1)
class chainsaw::KeyTreasureItemModelInitialPostureController : public chainsaw::AppBehaviorBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _Position; // 0x10
        char pad_14[0xc];
        via::Quaternion _Rotation; // 0x20
    }; // Size: 0x40

    class Setting__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::KeyTreasureItemModelInitialPostureController::Setting__* _Settings; // 0x50
    int32_t _CurrPhase_k__BackingField; // 0x58
    char pad_5c[0x4];
    chainsaw::ValueInterpolater_1_via::Quaternion_* _RotationInterpolater; // 0x60
}; // Size: 0x68
#pragma pack(pop)

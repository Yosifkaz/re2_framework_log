#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ValueInterpolater_1_via::Quaternion_;
#pragma pack(push, 1)
class chainsaw::ItemModelRotationController : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::ValueInterpolater_1_via::Quaternion_* _RotationInterpolater; // 0x58
}; // Size: 0x60
#pragma pack(pop)

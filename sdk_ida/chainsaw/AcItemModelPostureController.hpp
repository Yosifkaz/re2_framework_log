#pragma once
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::DetailSearchGuiParamHolder;
class chainsaw::ValueInterpolater_1_via::Quaternion_;
#pragma pack(push, 1)
class chainsaw::AcItemModelPostureController : public chainsaw::AppBehaviorBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _Mode; // 0x10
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

    chainsaw::AcItemModelPostureController::Setting__* _Settings; // 0x50
    int32_t _CurrMode_k__BackingField; // 0x58
    int32_t _CurrPhase_k__BackingField; // 0x5c
    via::Quaternion _DefaultLocalRotation_k__BackingField; // 0x60
    via::Quaternion _CurrEndRotation_k__BackingField; // 0x80
}; // Size: 0xa0
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ValueInterpolater_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::ItemModelScaleController : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0xc];
    via::vec3 _DefaultLocalScale_k__BackingField; // 0x60
    char pad_7c[0x4];
    via::vec3 _CurrEndScale_k__BackingField; // 0x80
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)

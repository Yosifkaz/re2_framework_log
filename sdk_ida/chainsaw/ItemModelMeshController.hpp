#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ValueInterpolater_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::ItemModelMeshController : public chainsaw::AppBehaviorBase {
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
    via::vec3 _CurrStartPosition_k__BackingField; // 0xa0
    char pad_bc[0x4];
    chainsaw::ValueInterpolater_1_via::vec3_* _ScaleInterpolater; // 0xc0
    chainsaw::ValueInterpolater_1_via::vec3_* _PositionInterpolater; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)

#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::AcRootObjectController : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Range _Range_RotX; // 0x68
    float _Target_RotX_k__BackingField; // 0x80
    float _Target_RotY_k__BackingField; // 0x84
    bool _IsDirty_k__BackingField; // 0x88
    bool _IsGyroDirty_k__BackingField; // 0x89
    char pad_8a[0x6];
    via::vec3 Distance; // 0x90
    float _CurrDegreeX_k__BackingField; // 0xac
    float _CurrDegreeY_k__BackingField; // 0xb0
    float _NextDegreeX_k__BackingField; // 0xb4
    float _NextDegreeY_k__BackingField; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)

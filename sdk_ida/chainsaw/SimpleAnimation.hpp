#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::Transform;
#pragma pack(push, 1)
class chainsaw::SimpleAnimation : public chainsaw::AppBehaviorBase {
public:
    class DisplayOrder__ {
    }; // Size: 0x0

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsEditDraw; // 0x50
    bool _IsDebugDraw; // 0x51
    char pad_52[0x2];
    float _Power_k__BackingField; // 0x54
    float _CalcPower; // 0x58
    bool _UseDeactivateDistance_Self; // 0x5c
    char pad_5d[0x3];
    float _DeactivateDistance_Common; // 0x60
    float _DeactivateDistance_Self; // 0x64
    float __DeactivateDistanceSq_k__BackingField; // 0x68
    bool _IsDeactivate_k__BackingField; // 0x6c
    char pad_6d[0x3];
    float _DistanceSqFromCamera; // 0x70
    float _ElapsedSecond; // 0x74
    via::Transform* _Transform; // 0x78
}; // Size: 0x80
#pragma pack(pop)

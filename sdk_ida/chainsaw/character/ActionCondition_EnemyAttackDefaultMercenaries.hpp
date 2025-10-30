#pragma once
#include "..\..\via\Range.hpp"
#include ".\ActionCondition_Default.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackDefaultMercenaries : public chainsaw::character::ActionCondition_Default {
public:
    class HPCheckTarget__ {
    }; // Size: 0x0

    class HPCheckType__ {
    }; // Size: 0x0

    class HPCheckTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HPCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _RayCheckIntervalSec; // 0x54
    float _RayCheckOffsetY; // 0x58
    bool _RayLengthSpecification; // 0x5c
    char pad_5d[0x3];
    float _RayLength; // 0x60
    float _IgnoreOutCameraProbability; // 0x64
    bool _IsHPCheckEnable; // 0x68
    char pad_69[0x3];
    int32_t _HPCheckTargetSelect; // 0x6c
    int32_t _HPCheckTypeSelect; // 0x70
    bool _IsHPCheckUseHitPointVital; // 0x74
    char pad_75[0x3];
    int32_t _HPCheckHitPointVital; // 0x78
    float _HPCheckRatio; // 0x7c
    via::Range _HPCheckRange; // 0x80
}; // Size: 0x98
#pragma pack(pop)

#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class Param;
#pragma pack(push, 1)
class chainsaw::CustomLevel_ForceUpdateFormation : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class EnemyType__ {
    }; // Size: 0x0

    class EnemyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetType; // 0x50
    char pad_54[0x4];
    chainsaw::CheckFlagSettings::Param* _CheckFlag; // 0x58
    int32_t _CurrPhase; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)

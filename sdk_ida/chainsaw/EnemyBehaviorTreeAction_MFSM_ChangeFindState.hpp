#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ChangeFindState : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TimmingType__ {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class FindModeType__ {
    }; // Size: 0x0

    class TimmingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FindModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timming; // 0x28
    int32_t _FindMode; // 0x2c
    int32_t _Target; // 0x30
    char pad_34[0x4];
    chainsaw::EnemyHeadUpdater* _HeadUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_WallAvoid : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x30
    char pad_34[0x4];
    chainsaw::Timer* WallReactionTimer; // 0x38
    bool WallHit; // 0x40
    char pad_41[0x7];
    chainsaw::Timer* EnemyReactionTimer; // 0x48
    bool EnemyHit; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)

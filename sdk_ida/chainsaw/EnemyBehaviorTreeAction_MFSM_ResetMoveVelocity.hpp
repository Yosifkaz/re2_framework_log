#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ResetMoveVelocity : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TimmingType__ {
    }; // Size: 0x0

    class TimmingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timming; // 0x28
}; // Size: 0x2c
#pragma pack(pop)

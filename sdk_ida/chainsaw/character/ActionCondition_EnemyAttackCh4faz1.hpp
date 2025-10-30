#pragma once
#include ".\ActionCondition_EnemyAttackCh4fa.hpp"
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_EnemyAttackCh4faz1 : public chainsaw::character::ActionCondition_EnemyAttackCh4fa {
public:
    class ActionPhaseFilter : public chainsaw::AppObjectBase {
    public:
        uint32_t _ActionModeFilter; // 0x10
        uint32_t _Battle1PhaseFilter; // 0x14
        uint32_t _Battle2PhaseFilter; // 0x18
    }; // Size: 0x1c

    class BattlePhaseFilter : public chainsaw::AppObjectBase {
    public:
        uint32_t _Filter; // 0x10
    }; // Size: 0x14

    class MoveStatusType__ {
    }; // Size: 0x0

    class MoveStatusType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0xf0
#pragma pack(pop)

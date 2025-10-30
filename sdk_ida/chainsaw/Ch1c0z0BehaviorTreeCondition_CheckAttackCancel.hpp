#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
class chainsaw::Ch1c0z0HeadUpdater_Mercenaries;
class chainsaw::Ch1c0z1HeadUpdater_Mercenaries;
class chainsaw::Ch1c0z2HeadUpdater_Mercenaries;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_CheckAttackCancel : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    class AttackCancelReason__ {
    }; // Size: 0x0

    class AttackCancelReason : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_3a[0x2];
    uint32_t _AttackCancelReasons; // 0x3c
    chainsaw::Ch1c0z0HeadUpdater_Mercenaries* _Ch1c0z0HeadUpdater; // 0x40
    chainsaw::Ch1c0z1HeadUpdater_Mercenaries* _Ch1c0z1HeadUpdater; // 0x48
    chainsaw::Ch1c0z2HeadUpdater_Mercenaries* _Ch1c0z2HeadUpdater; // 0x50
}; // Size: 0x58
#pragma pack(pop)

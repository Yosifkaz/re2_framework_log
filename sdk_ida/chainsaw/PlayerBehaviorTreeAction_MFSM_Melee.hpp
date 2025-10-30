#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Melee : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class CombatType__ {
    }; // Size: 0x0

    class CombatType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Timing; // 0x30
    uint32_t _AttackType; // 0x34
    int32_t _Combat; // 0x38
    char pad_3c[0x4];
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x40
    System::Guid _TaskGuid_k__BackingField; // 0x48
}; // Size: 0x68
#pragma pack(pop)

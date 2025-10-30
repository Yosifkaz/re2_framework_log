#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Invincible : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class MoveType__ {
    }; // Size: 0x0

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x30
    System::Guid _TaskGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)

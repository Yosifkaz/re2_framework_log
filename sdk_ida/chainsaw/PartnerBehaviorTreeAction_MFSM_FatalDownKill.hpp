#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_FatalDownKill : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class ResetTiming__ {
    }; // Size: 0x0

    class ResetTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Execute_k__BackingField; // 0x30
    char pad_31[0x7];
    System::Guid _TrackGuid_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)

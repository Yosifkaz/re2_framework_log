#pragma once
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_RopeWindCheck : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x30
    System::Guid _TrackTaskID_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)

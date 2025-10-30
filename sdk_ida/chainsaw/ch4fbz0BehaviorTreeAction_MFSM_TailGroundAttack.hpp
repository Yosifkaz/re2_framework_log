#pragma once
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_TailGroundAttack : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::SequenceTrackUpdater* TrackUpdater; // 0x60
    System::Guid VibrationTrackGuid; // 0x68
}; // Size: 0x88
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d1z1BodyUpdater;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeAction_MFSM_RequestDoorBrokenVibration : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1d1z1BodyUpdater* _Ch1d1z1BodyUpdater_k__BackingField; // 0x28
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x30
    System::Guid _TrackTaskID_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)

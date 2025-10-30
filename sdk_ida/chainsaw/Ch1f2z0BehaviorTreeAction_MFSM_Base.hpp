#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f2z0BodyUpdater;
class chainsaw::SequenceTrackUpdater;
class chainsaw::Ch1f2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x28
    System::Guid _TrackTaskID_k__BackingField; // 0x30
    chainsaw::Ch1f2z0BodyUpdater* _Body; // 0x50
    chainsaw::Ch1f2z0HeadUpdater* _Head; // 0x58
}; // Size: 0x60
#pragma pack(pop)

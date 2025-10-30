#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_MFSM_Base : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x28
    System::Guid _TrackTaskID_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch4faz1BehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base : public chainsaw::Ch4faz1BehaviorTreeActionBase {
public:
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x40
    System::Guid _TrackTaskID_k__BackingField; // 0x48
    char pad_68[0x10];
}; // Size: 0x78
#pragma pack(pop)

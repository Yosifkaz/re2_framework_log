#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1b5z1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1BehaviorTree_MFSM_CheckCancelDriveAway : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1b5z1HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    System::Guid _TrackTaskID_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)

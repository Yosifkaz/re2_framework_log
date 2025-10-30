#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyObjectCommonActionBase : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x20
    System::Guid _TrackTaskID_k__BackingField; // 0x28
}; // Size: 0x48
#pragma pack(pop)

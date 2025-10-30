#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyCommonActionBase : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::EnemyBodyUpdater* _OwnerBodyUpdater_k__BackingField; // 0x20
    System::Guid _TrackTaskID_k__BackingField; // 0x28
}; // Size: 0x48
#pragma pack(pop)

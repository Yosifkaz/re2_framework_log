#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemyBehaviorTreeAction_MFSM_EnemyScaleReset.hpp"
#pragma pack(push, 1)
class chainsaw::ch1f0z0BehaviorTreeAction_MFSM_ScaleReset : public chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyScaleReset {
public:
    bool IsReset; // 0x38
    char pad_39[0x7];
    System::Guid _TrackGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)

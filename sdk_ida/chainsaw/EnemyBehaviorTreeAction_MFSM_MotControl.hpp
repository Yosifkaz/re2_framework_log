#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::GroundAdsorber;
class chainsaw::EnemyBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_MotControl : public chainsaw::BehaviorTreeActionBase {
public:
    System::Guid _TaskGuid_k__BackingField; // 0x20
    chainsaw::EnemyBodyUpdater* _BodyUpdater_k__BackingField; // 0x40
    char pad_48[0x8];
    via::vec3 _AddVelocity; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)

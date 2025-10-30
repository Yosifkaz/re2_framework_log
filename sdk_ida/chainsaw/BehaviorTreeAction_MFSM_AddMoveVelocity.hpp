#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_AddMoveVelocity : public chainsaw::BehaviorTreeActionBase {
public:
    System::Guid _TaskGuid_k__BackingField; // 0x20
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x40
    int32_t _Timing; // 0x48
    char pad_4c[0x4];
    via::vec3 _AddVelocity; // 0x50
}; // Size: 0x6c
#pragma pack(pop)

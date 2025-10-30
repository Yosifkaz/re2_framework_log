#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1f7z0BehaviorTreeAction_MotionMoveSupportBase.hpp"
#include "..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_MFSM_FallPunchAttack : public chainsaw::Ch1f7z0BehaviorTreeAction_MotionMoveSupportBase {
public:
    char pad_48[0x8];
    System::Guid __TrackGuid_k__BackingField; // 0x50
    via::vec3 __StartPos_k__BackingField; // 0x70
}; // Size: 0x8c
#pragma pack(pop)

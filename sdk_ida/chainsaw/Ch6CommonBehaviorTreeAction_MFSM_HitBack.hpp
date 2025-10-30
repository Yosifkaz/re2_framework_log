#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
class via::AnimationCurve;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_HitBack : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    float _SetHitBackTime; // 0x40
    float _SpeedSet; // 0x44
    via::AnimationCurve* _SpeedCurve; // 0x48
    chainsaw::NameHash* _HitStopKeyName; // 0x50
    System::Guid _RootApplyEventId_k__BackingField; // 0x58
}; // Size: 0x78
#pragma pack(pop)

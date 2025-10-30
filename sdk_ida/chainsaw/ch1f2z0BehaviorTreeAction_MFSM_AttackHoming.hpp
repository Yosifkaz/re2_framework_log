#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch1f2z0BehaviorTreeAction_MFSM_AttackHoming : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    bool _HomingEnabled_k__BackingField; // 0x60
    char pad_61[0x3];
    float _HomingRate_k__BackingField; // 0x64
    System::Guid _TrackTaskID_k__BackingField; // 0x68
}; // Size: 0x88
#pragma pack(pop)

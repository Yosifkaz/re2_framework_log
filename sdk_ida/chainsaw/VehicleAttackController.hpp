#pragma once
#include ".\AppBehaviorBase.hpp"
class via::physics::Colliders;
class via::dynamics::Vehicle;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::VehicleAttackController : public chainsaw::AppBehaviorBase {
public:
    via::physics::Colliders* _Colliders_k__BackingField; // 0x50
    via::dynamics::Vehicle* _Vehicle_k__BackingField; // 0x58
    chainsaw::Timer* _IntervalTimer_k__BackingField; // 0x60
    uint32_t _FrontColliderIndex; // 0x68
    uint32_t _BackColliderIndex; // 0x6c
    float _AttackEnableVelocity; // 0x70
    float _AttackIntervalTime; // 0x74
}; // Size: 0x78
#pragma pack(pop)

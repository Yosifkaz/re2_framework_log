#pragma once
#include ".\AppBehaviorBase.hpp"
class via::dynamics::RigidBodySet;
class via::GameObject;
class chainsaw::HitController;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::DummyShellPullDropAttacking : public chainsaw::AppBehaviorBase {
public:
    float AttackingThresholdVelocity; // 0x50
    float MinimumTime; // 0x54
    via::GameObject* OwnerBodyGameObject; // 0x58
    chainsaw::HitController* HitController; // 0x60
    via::dynamics::RigidBodySet* RigidBody; // 0x68
    via::physics::RequestSetCollider* Collider; // 0x70
    float MinimumTimer; // 0x78
    bool SetupedHitController; // 0x7c
    char pad_7d[0x3];
}; // Size: 0x80
#pragma pack(pop)

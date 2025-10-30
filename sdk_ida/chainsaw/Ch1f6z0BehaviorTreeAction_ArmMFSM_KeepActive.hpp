#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::physics::RequestSetCollider;
class chainsaw::Ch1f6z0ArmUpdater;
class chainsaw::AsyncCastRay;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_ArmMFSM_KeepActive : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0ArmUpdater* _ArmUpdater_k__BackingField; // 0x20
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x28
    float _AngleLimitRad_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::AsyncCastRay* _AsyncCastRay_k__BackingField; // 0x38
    chainsaw::Timer* _KeepTimer_k__BackingField; // 0x40
    bool _ShouldDeactivate_k__BackingField; // 0x48
    bool _IsHitObstacle_k__BackingField; // 0x49
    char pad_4a[0x6];
}; // Size: 0x50
#pragma pack(pop)

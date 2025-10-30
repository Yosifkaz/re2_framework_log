#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::HitController;
class chainsaw::Ch1f6z0HeadUpdater;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_AttackWaterSetCollider : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    uint32_t _KeyHash_k__BackingField; // 0x38
    char pad_3c[0x4];
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x40
    chainsaw::HitController* _WaterHitController_k__BackingField; // 0x48
    uint32_t _RequestId_k__BackingField; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)

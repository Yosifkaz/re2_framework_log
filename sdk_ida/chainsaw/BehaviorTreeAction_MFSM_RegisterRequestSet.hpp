#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_RegisterRequestSet : public chainsaw::BehaviorTreeActionBase {
public:
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x20
    uint32_t _ResourceIndex; // 0x28
    uint32_t _RequestSetId; // 0x2c
}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_CheckGround : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    bool checkGroundAdsorber; // 0x38
    bool checkCharacterController; // 0x39
    char pad_3a[0x6];
}; // Size: 0x40
#pragma pack(pop)

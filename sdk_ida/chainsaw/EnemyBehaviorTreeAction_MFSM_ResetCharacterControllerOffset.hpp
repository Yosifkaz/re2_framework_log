#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::physics::CharacterController;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ResetCharacterControllerOffset : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x28
    via::vec3 _InitialOffset_k__BackingField; // 0x30
}; // Size: 0x4c
#pragma pack(pop)

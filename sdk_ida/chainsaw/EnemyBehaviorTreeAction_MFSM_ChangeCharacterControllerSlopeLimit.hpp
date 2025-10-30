#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::physics::CharacterController;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_ChangeCharacterControllerSlopeLimit : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _SlopeLimit; // 0x28
    char pad_2c[0x4];
    via::physics::CharacterController* _CharacterController; // 0x30
    float _DefaultSlopeLimit; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)

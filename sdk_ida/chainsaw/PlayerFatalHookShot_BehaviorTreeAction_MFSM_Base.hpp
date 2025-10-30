#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::GameObject;
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_Base : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    via::GameObject* RopeObject; // 0x28
    via::GameObject* GunObject; // 0x30
    chainsaw::MotionController* RopeMotion; // 0x38
    chainsaw::MotionController* GunMotion; // 0x40
}; // Size: 0x48
#pragma pack(pop)

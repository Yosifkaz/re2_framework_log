#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class via::GameObject;
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::GimmickHookShot_BehaviorTreeAction_MFSM_Base : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x28
    via::GameObject* RopeObject; // 0x30
    via::GameObject* GunObject; // 0x38
    chainsaw::MotionController* RopeMotion; // 0x40
    chainsaw::MotionController* GunMotion; // 0x48
}; // Size: 0x50
#pragma pack(pop)

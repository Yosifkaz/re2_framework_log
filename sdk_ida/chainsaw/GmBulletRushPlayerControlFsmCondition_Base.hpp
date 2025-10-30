#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::GameObject;
class chainsaw::MotionJackSupplierHelper;
#pragma pack(push, 1)
class chainsaw::GmBulletRushPlayerControlFsmCondition_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    via::GameObject* TargetPlayer; // 0x30
    chainsaw::MotionJackSupplierHelper* _JackHelper_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

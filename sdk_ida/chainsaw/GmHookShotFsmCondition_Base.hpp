#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmHookShot;
class UserWork;
class chainsaw::MotionJackSupplierHelper;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmCondition_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmHookShot* _HookShot_k__BackingField; // 0x30
    chainsaw::GmLadderBase::UserWork* _Work_k__BackingField; // 0x38
    chainsaw::MotionJackSupplierHelper* Helper; // 0x40
}; // Size: 0x48
#pragma pack(pop)

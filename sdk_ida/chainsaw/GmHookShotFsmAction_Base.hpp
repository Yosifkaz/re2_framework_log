#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GmHookShot;
class chainsaw::GmHookShotEvent;
class UserWork;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_Base : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x20
    chainsaw::GmHookShot* _HookShot_k__BackingField; // 0x28
    chainsaw::GmHookShotEvent* _HookShotEvent_k__BackingField; // 0x30
    chainsaw::GmLadderBase::UserWork* _Work_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

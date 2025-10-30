#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GmLadderBase;
class UserWork;
#pragma pack(push, 1)
class chainsaw::GmLadderFsmAction_Base : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x20
    chainsaw::GmLadderBase* _Ladder_k__BackingField; // 0x28
    chainsaw::GmLadderBase::UserWork* _Work_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

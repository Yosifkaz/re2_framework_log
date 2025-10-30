#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmLadderBase;
class UserWork;
#pragma pack(push, 1)
class chainsaw::GmLadderFsmCondition_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmLadderBase* _Ladder_k__BackingField; // 0x30
    chainsaw::GmLadderBase::UserWork* _Work_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

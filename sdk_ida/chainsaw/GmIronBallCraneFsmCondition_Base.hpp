#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GmIronBallCrane;
#pragma pack(push, 1)
class chainsaw::GmIronBallCraneFsmCondition_Base : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x30
    chainsaw::GmIronBallCrane* _Crane_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)

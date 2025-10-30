#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::HelicopterFlightPlanCondition;
#pragma pack(push, 1)
class chainsaw::HelicopterFlightPlanAssetConditionData : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::HelicopterFlightPlanCondition* ConditionData; // 0x30
}; // Size: 0x38
#pragma pack(pop)

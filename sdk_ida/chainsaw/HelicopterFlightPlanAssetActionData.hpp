#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::HelicopterFlightPlanAction;
#pragma pack(push, 1)
class chainsaw::HelicopterFlightPlanAssetActionData : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::HelicopterFlightPlanAction* ActionData; // 0x20
}; // Size: 0x28
#pragma pack(pop)

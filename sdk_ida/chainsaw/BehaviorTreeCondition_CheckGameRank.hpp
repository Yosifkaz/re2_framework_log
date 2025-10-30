#pragma once
#include "..\via\Range.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckGameRank : public chainsaw::BehaviorTreeConditionBase {
public:
    via::Range _GameRank; // 0x30
}; // Size: 0x48
#pragma pack(pop)

#pragma once
#include "..\via\Range.hpp"
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_CheckItemAngle : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    via::Range _CheckAngle; // 0x40
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_MFSM_CheckMotionID : public chainsaw::BehaviorTreeConditionBase {
public:
    via::motion::Motion* _Motion_k__BackingField; // 0x30
    uint32_t _LayerNo; // 0x38
    uint32_t _BankID; // 0x3c
    uint32_t _MotionID; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)

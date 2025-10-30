#pragma once
#include "..\System\Nullable_1_System\Int32_.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_MFSM_HasMotion : public chainsaw::BehaviorTreeConditionBase {
public:
    via::motion::Motion* _Motion_k__BackingField; // 0x30
    uint32_t _BankID; // 0x38
    uint32_t _MotionID; // 0x3c
    System::Nullable_1_System::Int32_ _TargetBankType; // 0x40
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeCondition_MFSM_CheckNumber : public chainsaw::BehaviorTreeConditionBase {
public:
    uint32_t _TargetNum; // 0x30
    char pad_34[0x4];
    System::Guid _Guid; // 0x38
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_CheckGroupCount : public chainsaw::BehaviorTreeConditionBase {
public:
    int32_t _CheckTarget; // 0x30
    int32_t _Compare; // 0x34
    int32_t _CheckCount; // 0x38
    char pad_3c[0x4];
    chainsaw::Ch1c0HeadUpdaterCommon* _Ch1c0Head; // 0x40
}; // Size: 0x48
#pragma pack(pop)

#pragma once
#include ".\PlayerConditionBase.hpp"
class chainsaw::PlayerCondition;
#pragma pack(push, 1)
class chainsaw::PlayerCondition_Logic : public chainsaw::PlayerConditionBase {
public:
    int32_t _CompareType; // 0x10
    char pad_14[0x4];
    chainsaw::PlayerCondition* _ConditionA; // 0x18
    chainsaw::PlayerCondition* _ConditionB; // 0x20
}; // Size: 0x28
#pragma pack(pop)

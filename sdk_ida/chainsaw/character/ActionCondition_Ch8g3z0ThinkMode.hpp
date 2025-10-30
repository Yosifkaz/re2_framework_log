#pragma once
#include ".\ConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionCondition_Ch8g3z0ThinkMode : public chainsaw::character::ConditionBase {
public:
    int32_t _Mode; // 0x10
    bool _Equal; // 0x14
    char pad_15[0x3];
}; // Size: 0x18
#pragma pack(pop)

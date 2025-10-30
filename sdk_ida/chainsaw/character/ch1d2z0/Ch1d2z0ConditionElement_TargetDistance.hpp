#pragma once
#include ".\Ch1d2z0ConditionElementBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetDistance : public chainsaw::character::ch1d2z0::Ch1d2z0ConditionElementBase {
public:
    char pad_11[0x3];
    int32_t _CompareType; // 0x14
    float _Distance; // 0x18
}; // Size: 0x1c
#pragma pack(pop)

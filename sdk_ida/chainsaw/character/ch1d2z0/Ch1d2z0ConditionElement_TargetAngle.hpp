#pragma once
#include "..\..\..\via\Range.hpp"
#include ".\Ch1d2z0ConditionElementBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetAngle : public chainsaw::character::ch1d2z0::Ch1d2z0ConditionElementBase {
public:
    char pad_11[0x3];
    via::Range _AngleDeg; // 0x14
}; // Size: 0x2c
#pragma pack(pop)

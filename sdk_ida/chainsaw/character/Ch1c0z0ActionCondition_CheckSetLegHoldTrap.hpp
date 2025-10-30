#pragma once
#include ".\ConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::Ch1c0z0ActionCondition_CheckSetLegHoldTrap : public chainsaw::character::ConditionBase {
public:
    float _OtherTrapDistance; // 0x10
    int32_t _MaxTrapCount; // 0x14
}; // Size: 0x18
#pragma pack(pop)

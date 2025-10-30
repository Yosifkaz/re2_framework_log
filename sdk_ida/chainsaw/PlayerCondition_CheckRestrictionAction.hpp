#pragma once
#include ".\PlayerConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckRestrictionAction : public chainsaw::PlayerConditionBase {
public:
    uint32_t _Type; // 0x10
}; // Size: 0x14
#pragma pack(pop)

#pragma once
#include ".\PlayerConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckDemoEndAction : public chainsaw::PlayerConditionBase {
public:
    int32_t _CheckAction; // 0x10
}; // Size: 0x14
#pragma pack(pop)

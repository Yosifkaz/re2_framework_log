#pragma once
#include "..\via\Range.hpp"
#include ".\PlayerConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckWallActionEnd : public chainsaw::PlayerConditionBase {
public:
    via::Range _AngleRangeDeg; // 0x10
}; // Size: 0x28
#pragma pack(pop)

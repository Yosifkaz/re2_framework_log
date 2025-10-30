#pragma once
#include ".\GmLadderFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmLadderFsmCondition_StepOff : public chainsaw::GmLadderFsmCondition_Base {
public:
    float _Probability; // 0x40
}; // Size: 0x44
#pragma pack(pop)

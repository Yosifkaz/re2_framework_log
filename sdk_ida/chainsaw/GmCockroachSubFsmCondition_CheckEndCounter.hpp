#pragma once
#include ".\GmCockroachSubFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmCockroachSubFsmCondition_CheckEndCounter : public chainsaw::GmCockroachSubFsmCondition_Base {
public:
    int32_t MotionEndCounter; // 0x38
    int32_t CurrentMotionEndCounter; // 0x3c
}; // Size: 0x40
#pragma pack(pop)

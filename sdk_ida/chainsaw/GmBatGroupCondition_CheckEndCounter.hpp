#pragma once
#include ".\GmBatGroup_MFSM_ActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmBatGroupCondition_CheckEndCounter : public chainsaw::GmBatGroup_MFSM_ActionBase {
public:
    int32_t MotionEndCounter; // 0x38
    int32_t CurrentMotionEndCounter; // 0x3c
    int32_t StateName; // 0x40
}; // Size: 0x44
#pragma pack(pop)

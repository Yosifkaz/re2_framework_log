#pragma once
#include ".\GmAnimalFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmAnimalFsmCondition_DeadBranch : public chainsaw::GmAnimalFsmCondition_Base {
public:
    int32_t _TargetDeadDirection; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

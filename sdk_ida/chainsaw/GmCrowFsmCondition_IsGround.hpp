#pragma once
#include ".\GmCrowFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmCrowFsmCondition_IsGround : public chainsaw::GmCrowFsmCondition_Base {
public:
    bool _IsDeadSelect; // 0x38
}; // Size: 0x39
#pragma pack(pop)

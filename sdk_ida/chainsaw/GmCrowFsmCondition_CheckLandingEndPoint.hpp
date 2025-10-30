#pragma once
#include ".\GmCrowFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmCrowFsmCondition_CheckLandingEndPoint : public chainsaw::GmCrowFsmCondition_Base {
public:
    int32_t _OffsetPointCount; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

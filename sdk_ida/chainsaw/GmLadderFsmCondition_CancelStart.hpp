#pragma once
#include ".\GmLadderFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmLadderFsmCondition_CancelStart : public chainsaw::GmLadderFsmCondition_Base {
public:
    int32_t _Climb; // 0x40
}; // Size: 0x44
#pragma pack(pop)

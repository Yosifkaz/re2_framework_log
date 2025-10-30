#pragma once
#include ".\GmLadderFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmLadderFsmCondition_NeedEnd : public chainsaw::GmLadderFsmCondition_Base {
public:
    int32_t _Climb; // 0x40
    int32_t _DownEndHeight; // 0x44
}; // Size: 0x48
#pragma pack(pop)

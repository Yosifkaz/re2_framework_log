#pragma once
#include ".\GmLadderFsmCondition_Base.hpp"
class chainsaw::GmLeaningLadder;
#pragma pack(push, 1)
class chainsaw::GmLadderFsmCondition_FromLeft : public chainsaw::GmLadderFsmCondition_Base {
public:
    int32_t _Climb; // 0x40
    char pad_44[0x4];
    chainsaw::GmLeaningLadder* _Lean; // 0x48
}; // Size: 0x50
#pragma pack(pop)

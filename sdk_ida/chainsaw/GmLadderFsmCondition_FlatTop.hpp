#pragma once
#include ".\GmLadderFsmCondition_Base.hpp"
class chainsaw::GmLeaningLadder;
#pragma pack(push, 1)
class chainsaw::GmLadderFsmCondition_FlatTop : public chainsaw::GmLadderFsmCondition_Base {
public:
    chainsaw::GmLeaningLadder* _LeaningLadder; // 0x40
}; // Size: 0x48
#pragma pack(pop)

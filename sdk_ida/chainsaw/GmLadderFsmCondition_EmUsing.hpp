#pragma once
#include ".\GmLadderFsmCondition_Base.hpp"
class chainsaw::GmUprightLadder;
#pragma pack(push, 1)
class chainsaw::GmLadderFsmCondition_EmUsing : public chainsaw::GmLadderFsmCondition_Base {
public:
    chainsaw::GmUprightLadder* _UprightLadder; // 0x40
}; // Size: 0x48
#pragma pack(pop)

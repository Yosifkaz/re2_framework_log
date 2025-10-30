#pragma once
#include ".\GmLadderFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmLadderFsmAction_CancelStart : public chainsaw::GmLadderFsmAction_Base {
public:
    int32_t _Climb; // 0x38
}; // Size: 0x3c
#pragma pack(pop)

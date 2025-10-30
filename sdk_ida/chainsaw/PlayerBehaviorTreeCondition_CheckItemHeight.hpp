#pragma once
#include "..\via\Range.hpp"
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_CheckItemHeight : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    via::Range _CheckHeight; // 0x40
    char pad_58[0xc];
}; // Size: 0x64
#pragma pack(pop)

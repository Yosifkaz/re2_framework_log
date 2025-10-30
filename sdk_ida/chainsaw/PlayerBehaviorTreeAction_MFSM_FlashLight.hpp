#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_FlashLight : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float Ratio; // 0x30
    bool AdjustPosition; // 0x34
    char pad_35[0x3];
}; // Size: 0x38
#pragma pack(pop)

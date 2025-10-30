#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_McHoldTameState : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    bool _CheckTame; // 0x40
    char pad_41[0x3];
    float _TameTime; // 0x44
    float __TameTimer_k__BackingField; // 0x48
    bool __TameOnce_k__BackingField; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)

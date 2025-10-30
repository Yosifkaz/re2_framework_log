#pragma once
#include ".\Ch1f8z0ChildBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch1f8z0Eye;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_SetEyeState : public chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_Base {
public:
    bool _OpenState; // 0x28
    char pad_29[0x3];
    int32_t _NowState; // 0x2c
    chainsaw::Ch1f8z0Eye* __Eye_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

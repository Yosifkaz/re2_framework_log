#pragma once
#include ".\Ch1f8z0ChildBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch1f8z0HeadArm;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_SetHeadArmEyeState : public chainsaw::Ch1f8z0ChildBehaviorTreeAction_MFSM_Base {
public:
    bool _OpenState; // 0x28
    char pad_29[0x7];
    chainsaw::Ch1f8z0HeadArm* __HeadArm_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)

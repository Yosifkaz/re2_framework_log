#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_ChainReduceDistance : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::AnimationController* _AnimationController_k__BackingField; // 0x60
    System::Nullable_1_System::Single_ Target; // 0x68
    char pad_80[0x10];
}; // Size: 0x90
#pragma pack(pop)

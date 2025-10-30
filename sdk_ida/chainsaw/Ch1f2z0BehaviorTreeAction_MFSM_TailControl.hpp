#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\vec3.hpp"
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_TailControl : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    bool _SequenceEnabled_k__BackingField; // 0x60
    char pad_61[0x7];
    chainsaw::AnimationController* _AnimationController_k__BackingField; // 0x68
    bool UseHomingRate; // 0x70
    char pad_71[0x3];
    System::Nullable_1_System::Single_ ActivateTime; // 0x74
    char pad_8c[0x4];
    bool TakeOverSettings; // 0x90
    char pad_91[0xf];
}; // Size: 0xa0
#pragma pack(pop)

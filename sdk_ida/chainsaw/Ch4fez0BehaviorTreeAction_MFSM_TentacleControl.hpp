#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_TentacleControl : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    bool UseHomingRate; // 0x78
    char pad_79[0x3];
    System::Nullable_1_System::Single_ ActivateTime; // 0x7c
    char pad_94[0xc];
    bool IsRight; // 0xa0
    bool TakeOverSettings; // 0xa1
    char pad_a2[0xe];
}; // Size: 0xb0
#pragma pack(pop)

#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildBehaviorTreeAction_MFSM_UpdateStompPoint : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    bool Is1F; // 0x78
    bool SelfPoint; // 0x79
    char pad_7a[0x2];
    float Delay; // 0x7c
    bool IgnoreDistance; // 0x80
    char pad_81[0x3];
    System::Nullable_1_System::Single_ MinimumDistance; // 0x84
}; // Size: 0x9c
#pragma pack(pop)

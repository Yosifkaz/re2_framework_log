#pragma once
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_ConstStrongPoint : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    bool DisableRootMotion; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)

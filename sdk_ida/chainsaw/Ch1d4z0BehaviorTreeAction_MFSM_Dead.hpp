#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Dead : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    bool InitializeDead; // 0x50
    bool UseSequence; // 0x51
    bool AllDestroy; // 0x52
    bool DropMeat; // 0x53
    char pad_54[0x4];
    chainsaw::NameHash* BaseJointName; // 0x58
    via::vec3 Offset; // 0x60
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)

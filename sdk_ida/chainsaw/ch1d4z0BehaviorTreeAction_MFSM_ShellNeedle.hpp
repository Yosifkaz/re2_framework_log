#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::ch1d4z0BehaviorTreeAction_MFSM_ShellNeedle : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* JointNameHash; // 0x50
    char pad_58[0x8];
    via::vec3 OffsetPosition; // 0x60
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)

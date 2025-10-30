#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::ch4fbz0BehaviorTreeAction_MFSM_HookShotFatalSetPos : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    via::vec3 setPosition; // 0x60
    char pad_7c[0x14];
}; // Size: 0x90
#pragma pack(pop)

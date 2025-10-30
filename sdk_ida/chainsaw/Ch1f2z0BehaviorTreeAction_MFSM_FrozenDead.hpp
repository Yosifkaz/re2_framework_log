#pragma once
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_FrozenDead : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    bool _Executed_k__BackingField; // 0x60
    char pad_61[0x3];
    float _Timer_k__BackingField; // 0x64
    float _FrozenTime_k__BackingField; // 0x68
    char pad_6c[0x4];
    via::motion::Motion* _Motion_k__BackingField; // 0x70
    bool InitializeDead; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)

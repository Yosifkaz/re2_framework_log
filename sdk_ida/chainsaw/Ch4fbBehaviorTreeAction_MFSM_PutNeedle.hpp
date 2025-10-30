#pragma once
#include "..\via\Range.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fbBehaviorTreeAction_MFSM_PutNeedle : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    float _Timer_k__BackingField; // 0x60
    int32_t _ShotNum; // 0x64
    float _Deviation; // 0x68
    int32_t _BulletNum; // 0x6c
    via::Range _BlurX; // 0x70
    bool _CountDown; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)

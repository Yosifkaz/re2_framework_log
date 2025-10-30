#pragma once
#include "..\via\Range.hpp"
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fbBehaviorTreeAction_MFSM_ShotNeedle : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    bool isSecond; // 0x60
    char pad_61[0x3];
    int32_t _NeedleType; // 0x64
    int32_t _ShotNum; // 0x68
    float _Deviation; // 0x6c
    int32_t _BulletNum; // 0x70
    via::Range _BlurX; // 0x74
    int32_t _ShotCount; // 0x8c
    char pad_90[0x4];
}; // Size: 0x94
#pragma pack(pop)

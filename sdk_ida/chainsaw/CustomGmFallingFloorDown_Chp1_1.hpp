#pragma once
#include ".\AppBehaviorBase.hpp"
class via::physics::Colliders;
class chainsaw::GmFallingFloorDown;
#pragma pack(push, 1)
class chainsaw::CustomGmFallingFloorDown_Chp1_1 : public chainsaw::AppBehaviorBase {
public:
    float _SecIn; // 0x50
    float _SecOut; // 0x54
    via::physics::Colliders* _Cols; // 0x58
    chainsaw::GmFallingFloorDown* _Gm; // 0x60
    int32_t _Rno; // 0x68
    float _TimerA; // 0x6c
    float _TimerB; // 0x70
    float _TimerAOld; // 0x74
    float _TimerBoot; // 0x78
    bool _IsBooted; // 0x7c
    char pad_7d[0x3];
}; // Size: 0x80
#pragma pack(pop)

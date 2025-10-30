#pragma once
#include "..\..\AppObjectBase.hpp"
class via::AnimationCurve;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::MotionMoveDirectionSettings : public chainsaw::AppObjectBase {
public:
    via::AnimationCurve* _TurnLimitAngleCurve; // 0x10
    chainsaw::DampingParam* _DampingParam; // 0x18
    float _LimitAngle; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)

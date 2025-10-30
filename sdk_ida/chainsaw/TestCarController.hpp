#pragma once
#include "..\via\vec2.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::TestCarController : public chainsaw::AppBehaviorBase {
public:
    float _GamePadLeftAxisDeadZone; // 0x50
    char pad_54[0xc];
    via::vec2 _OldAxis; // 0x60
    float _SteeringSensitivityRate; // 0x78
    float ReflectionSteeringMoveAngle; // 0x7c
}; // Size: 0x80
#pragma pack(pop)

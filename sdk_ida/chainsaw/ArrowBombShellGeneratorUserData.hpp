#pragma once
#include ".\BombShellGeneratorUserData.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::ArrowBombShellGeneratorUserData : public chainsaw::BombShellGeneratorUserData {
public:
    float _BombStartTime; // 0x50
    float _SensorTime; // 0x54
    float _SensorRadius; // 0x58
    char pad_5c[0x4];
    via::AnimationCurve* _LightCurve; // 0x60
    float _LightLoopTime; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CommonCurve;
#pragma pack(push, 1)
class chainsaw::JetSkiDebriBlowAwayParam : public chainsaw::AppObjectBase {
public:
    float _DelayCallTime; // 0x10
    float _Force; // 0x14
    float _Radius; // 0x18
    char pad_1c[0x4];
    chainsaw::CommonCurve* _ForceRateCurve; // 0x20
    char pad_28[0x8];
    via::vec3 _CenterPosition; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)

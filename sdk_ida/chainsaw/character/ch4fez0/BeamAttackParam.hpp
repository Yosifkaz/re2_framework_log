#pragma once
#include "..\..\..\via\Quaternion.hpp"
#include "..\..\..\via\Range.hpp"
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::NameHash;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::character::ch4fez0::BeamAttackParam : public chainsaw::AppObjectBase {
public:
    int32_t _KeyNo; // 0x10
    via::Range _GameRank; // 0x14
    char pad_2c[0x4];
    via::vec3 _OffsetPos; // 0x30
    char pad_4c[0x4];
    float _Maxlength; // 0x50
    float _MaxScaleXY; // 0x54
    float _StartTime; // 0x58
    char pad_5c[0x4];
    via::AnimationCurve* _StartLengthCurve; // 0x60
    via::AnimationCurve* _StartScaleXYCurve; // 0x68
    float _EndTime; // 0x70
    char pad_74[0x4];
    via::AnimationCurve* _EndLengthCurve; // 0x78
    via::AnimationCurve* _EndScaleXYCurve; // 0x80
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)

#pragma once
#include ".\AppUserdataBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::GmJetSkiGimmickWaveSpecUserdata : public chainsaw::AppUserdataBase {
public:
    via::AnimationCurve* _AmpCurve; // 0x20
    via::AnimationCurve* _SigCurve; // 0x28
}; // Size: 0x30
#pragma pack(pop)

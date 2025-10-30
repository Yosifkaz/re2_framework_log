#pragma once
#include ".\PostEffectControllerUnitRoot.hpp"
class chainsaw::DampingFloat;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::posteffect::ToneMapController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    char pad_54[0x54];
    float _DefaultActionCameraKerareEnd; // 0xa8
    char pad_ac[0x4];
    chainsaw::DampingFloat* _DampingKerareEnd; // 0xb0
    bool _IsOverrideVignetteBrightness; // 0xb8
    char pad_b9[0x3];
    float _RequestedVignetteBrightness; // 0xbc
    float _BaseVignetteBrightness; // 0xc0
    char pad_c4[0x4];
    chainsaw::Timer* _VignetteBrightnessBlendTimer; // 0xc8
    bool _IsOverrideEV; // 0xd0
    char pad_d1[0x3];
    float _RequestedEV; // 0xd4
}; // Size: 0xd8
#pragma pack(pop)

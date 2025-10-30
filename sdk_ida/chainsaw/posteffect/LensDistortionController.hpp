#pragma once
#include ".\PostEffectControllerUnitRoot.hpp"
class chainsaw::DampingFloat;
class System::Object;
class chainsaw::posteffect::FilterSettingLensDistortion;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::posteffect::LensDistortionController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    char pad_54[0x54];
    chainsaw::DampingFloat* _DampingDistortionCoef; // 0xa8
    System::Object* forceDisableLockObject; // 0xb0
    chainsaw::posteffect::FilterSettingLensDistortion* _DefaultFilterSetting; // 0xb8
    int32_t _PrevCameraControlType; // 0xc0
    char pad_c4[0x4];
    chainsaw::Timer* _EventDistortionDamping; // 0xc8
    bool _EventDistortionSleep; // 0xd0
    bool _InstantBlend; // 0xd1
    bool _EventInstantBlend; // 0xd2
    char pad_d3[0x1];
    float _BaseDistortionCoef; // 0xd4
}; // Size: 0xd8
#pragma pack(pop)

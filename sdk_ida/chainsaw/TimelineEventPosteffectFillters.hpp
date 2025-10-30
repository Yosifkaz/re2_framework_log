#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::posteffect::FilterSettingRadialBlur;
class chainsaw::posteffect::FilterSettingToneMapping;
class chainsaw::posteffect::FilterSettingLensDistortion;
class chainsaw::posteffect::FilterSettingImagePlane;
class chainsaw::posteffect::FilterSettingFilmGrain;
class chainsaw::posteffect::FilterSettingSSSSSControl;
class chainsaw::posteffect::FilterSettingRenderOutput;
class chainsaw::posteffect::FilterSettingFog;
class chainsaw::posteffect::FilterSettingColorCorrect;
class chainsaw::posteffect::FilterSettingDepthOfField;
class chainsaw::posteffect::FilterSettingMotionBlur;
class chainsaw::posteffect::FilterSettingSoftBloom;
class chainsaw::posteffect::FilterSettingFFTBloom;
class chainsaw::posteffect::FilterSettingSSAOControl;
class chainsaw::posteffect::FilterSettingCloudscape;
class chainsaw::posteffect::FilterSettingSSRControl;
class chainsaw::posteffect::FilterSettingAtmosphere;
class chainsaw::posteffect::FilterSettingColorModifier;
class chainsaw::posteffect::FilterSettingRaytrace;
class chainsaw::posteffect::FilterSettingGlobalVolumetricFog;
class chainsaw::posteffect::FilterSettingVolumetricFog;
#pragma pack(push, 1)
class chainsaw::TimelineEventPosteffectFillters : public chainsaw::AppObjectBase {
public:
    chainsaw::posteffect::FilterSettingRenderOutput* _RenderOutput; // 0x10
    chainsaw::posteffect::FilterSettingLensDistortion* _LensDistortion; // 0x18
    chainsaw::posteffect::FilterSettingFilmGrain* _FilmGrain; // 0x20
    chainsaw::posteffect::FilterSettingColorCorrect* _ColorCorrect; // 0x28
    chainsaw::posteffect::FilterSettingImagePlane* _ImagePlane; // 0x30
    chainsaw::posteffect::FilterSettingRadialBlur* _RadialBlur; // 0x38
    chainsaw::posteffect::FilterSettingToneMapping* _ToneMapping; // 0x40
    chainsaw::posteffect::FilterSettingFog* _Fog; // 0x48
    chainsaw::posteffect::FilterSettingDepthOfField* _DepthOfField; // 0x50
    chainsaw::posteffect::FilterSettingMotionBlur* _MotionBlur; // 0x58
    chainsaw::posteffect::FilterSettingSoftBloom* _SoftBloom; // 0x60
    chainsaw::posteffect::FilterSettingFFTBloom* _FFTBloom; // 0x68
    chainsaw::posteffect::FilterSettingSSAOControl* _SSAOControl; // 0x70
    chainsaw::posteffect::FilterSettingSSSSSControl* _SSSSSControl; // 0x78
    chainsaw::posteffect::FilterSettingSSRControl* _SSRControl; // 0x80
    chainsaw::posteffect::FilterSettingAtmosphere* _Atmosphere; // 0x88
    chainsaw::posteffect::FilterSettingCloudscape* _Cloudscape; // 0x90
    chainsaw::posteffect::FilterSettingColorModifier* _ColorModifier; // 0x98
    chainsaw::posteffect::FilterSettingRaytrace* _Raytrace; // 0xa0
    chainsaw::posteffect::FilterSettingGlobalVolumetricFog* _GlobalVolumetricFog; // 0xa8
    chainsaw::posteffect::FilterSettingVolumetricFog* _VolumetricFog; // 0xb0
    uint32_t _InitUseParam_k__BackingField; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)

#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::posteffect::FilterSettingColorCorrectUserdata;
class chainsaw::posteffect::FilterSettingLensDistortionUserdata;
class chainsaw::posteffect::FilterSettingRenderOutputUserdata;
class chainsaw::posteffect::FilterSettingToneMappingUserdata;
class chainsaw::posteffect::FilterSettingImagePlaneUserdata;
class chainsaw::posteffect::FilterSettingFogUserdata;
class chainsaw::posteffect::FilterSettingSSRControlUserdata;
class chainsaw::posteffect::FilterSettingFilmGrainUserdata;
class chainsaw::posteffect::FilterSettingRadialBlurUserdata;
class chainsaw::posteffect::FilterSettingDepthOfFieldUserdata;
class chainsaw::posteffect::FilterSettingMotionBlurUserdata;
class chainsaw::posteffect::FilterSettingSoftBloomUserdata;
class chainsaw::posteffect::FilterSettingFFTBloomUserdata;
class chainsaw::posteffect::FilterSettingGlobalVolumetricFogUserdata;
class chainsaw::posteffect::FilterSettingSSAOControlUserdata;
class chainsaw::posteffect::FilterSettingSSSSSControlUserdata;
class chainsaw::posteffect::FilterSettingVolumetricFogUserdata;
class chainsaw::posteffect::FilterSettingAtmosphereUserdata;
class chainsaw::posteffect::FilterSettingCloudscapeUserdata;
class chainsaw::posteffect::FilterSettingColorModifierUserdata;
class chainsaw::posteffect::FilterSettingRaytraceUserdata;
#pragma pack(push, 1)
class chainsaw::TimelineEventPostUserDataGroup : public via::clr::ManagedObject {
public:
    chainsaw::posteffect::FilterSettingRenderOutputUserdata* RenderOutput; // 0x10
    chainsaw::posteffect::FilterSettingLensDistortionUserdata* LensDistortion; // 0x18
    chainsaw::posteffect::FilterSettingFilmGrainUserdata* FilmGrain; // 0x20
    chainsaw::posteffect::FilterSettingColorCorrectUserdata* ColorCorrect; // 0x28
    chainsaw::posteffect::FilterSettingImagePlaneUserdata* ImagePlane; // 0x30
    chainsaw::posteffect::FilterSettingRadialBlurUserdata* RadialBlur; // 0x38
    chainsaw::posteffect::FilterSettingToneMappingUserdata* ToneMapping; // 0x40
    chainsaw::posteffect::FilterSettingFogUserdata* Fog; // 0x48
    chainsaw::posteffect::FilterSettingDepthOfFieldUserdata* DepthOfField; // 0x50
    chainsaw::posteffect::FilterSettingMotionBlurUserdata* MotionBlur; // 0x58
    chainsaw::posteffect::FilterSettingSoftBloomUserdata* SoftBloom; // 0x60
    chainsaw::posteffect::FilterSettingFFTBloomUserdata* FFTBloom; // 0x68
    chainsaw::posteffect::FilterSettingSSAOControlUserdata* SSAOControl; // 0x70
    chainsaw::posteffect::FilterSettingSSSSSControlUserdata* SSSSSControl; // 0x78
    chainsaw::posteffect::FilterSettingSSRControlUserdata* SSRControl; // 0x80
    chainsaw::posteffect::FilterSettingAtmosphereUserdata* Atmosphere; // 0x88
    chainsaw::posteffect::FilterSettingCloudscapeUserdata* Cloudscape; // 0x90
    chainsaw::posteffect::FilterSettingColorModifierUserdata* ColorModifier; // 0x98
    chainsaw::posteffect::FilterSettingRaytraceUserdata* Raytrace; // 0xa0
    chainsaw::posteffect::FilterSettingGlobalVolumetricFogUserdata* GlobalVolumetricFog; // 0xa8
    chainsaw::posteffect::FilterSettingVolumetricFogUserdata* VolumetricFog; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

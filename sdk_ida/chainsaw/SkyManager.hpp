#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::posteffect::FilterSettingDirectionalLight;
class chainsaw::posteffect::param::Atmosphere;
class chainsaw::posteffect::FilterSettingAtmosphere;
class chainsaw::posteffect::param::DirectionalLight;
class via::GameObject;
class chainsaw::posteffect::FilterSettingCloudscape;
class chainsaw::posteffect::param::Cloudscape;
class via::render::DirectionalLight;
class via::render::Atmosphere;
class via::render::Cloudscape;
class via::render::VolumetricFog;
class System::Collections::Generic::List_1_chainsaw::SkyManager::SkyParamRequest_;
class System::Collections::Generic::List_1_chainsaw::posteffect::GlobalVolumetricFogController_;
class chainsaw::DirectionalLightController;
#pragma pack(push, 1)
class chainsaw::SkyManager : public AppSingletonBase {
public:
    class SkyParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::posteffect::param::Atmosphere* AtmosphereParam; // 0x10
        chainsaw::posteffect::param::DirectionalLight* DirectionalLightParam; // 0x18
        chainsaw::posteffect::param::Cloudscape* CloudscapeParam; // 0x20
    }; // Size: 0x28

    class SkyParamRequest : public chainsaw::AppObjectBase {
    public:
        int32_t _Priority_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::posteffect::FilterSettingAtmosphere* _AtmosphereSettingRef_k__BackingField; // 0x18
        chainsaw::posteffect::FilterSettingDirectionalLight* _DirectionalLightSettingRef_k__BackingField; // 0x20
        chainsaw::posteffect::FilterSettingCloudscape* _CloudscapeSettingRef_k__BackingField; // 0x28
        via::GameObject* _SetterRef_k__BackingField; // 0x30
    }; // Size: 0x38

    class SkyParamRequest__ {
    }; // Size: 0x0

    class OverrideParam : public chainsaw::AppObjectBase {
    public:
        float OverrideFrameCounter; // 0x10
        float OverrideBlendFrame; // 0x14
        bool IsOverrideBlend; // 0x18
        bool IsPastOverride; // 0x19
        bool IsOverride; // 0x1a
        bool CopyParam; // 0x1b
    }; // Size: 0x1c

    float _SkyBlendTime; // 0x10
    char pad_14[0x4];
    via::render::DirectionalLight* _DirectionalLight; // 0x18
    via::render::Atmosphere* _MainAtmosphere; // 0x20
    via::render::Cloudscape* _MainCloudscape; // 0x28
    via::render::VolumetricFog* _GlobalVolumetricFog; // 0x30
    chainsaw::SkyManager::SkyParam* _CurrentParam; // 0x38
    chainsaw::SkyManager::SkyParam* _NextParam; // 0x40
    chainsaw::SkyManager::SkyParamRequest* _ActiveSkyParam; // 0x48
    System::Collections::Generic::List_1_chainsaw::SkyManager::SkyParamRequest_* _ActiveCandidateList; // 0x50
    System::Collections::Generic::List_1_chainsaw::posteffect::GlobalVolumetricFogController_* _VolumetricFogControllerRequestList; // 0x58
    bool _IsBlending; // 0x60
    char pad_61[0x3];
    float _BlendCounter; // 0x64
    bool _PreviousPause; // 0x68
    bool _NoBlend; // 0x69
    char pad_6a[0x6];
    chainsaw::SkyManager::OverrideParam* _DirectionalLightOverrideFlags; // 0x70
    chainsaw::posteffect::param::DirectionalLight* _DirectionalLightOverrideParam; // 0x78
    chainsaw::SkyManager::OverrideParam* _AtmosphereOverrideFlags; // 0x80
    chainsaw::posteffect::param::Atmosphere* _AtmosphereOverrideParam; // 0x88
    chainsaw::SkyManager::SkyParamRequest* _DefaultSkyParam; // 0x90
    bool _IsRequestedRefresh; // 0x98
    char pad_99[0x7];
    chainsaw::DirectionalLightController* _DirectionalLightController; // 0xa0
    bool _IsOverrideLightning; // 0xa8
    bool _SSTCleared; // 0xa9
    char pad_aa[0x6];
}; // Size: 0xb0
#pragma pack(pop)

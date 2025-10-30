#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Float4.hpp"
#include "..\via\Color.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GmArmoredMachineGun;
class via::render::Mesh;
class via::effect::lensflare::LensflarePlayer__;
class chainsaw::ContextID;
class via::render::SpotLight__;
class chainsaw::SoundContainerApp;
class via::render::Light__;
#pragma pack(push, 1)
class chainsaw::GmArmoredMachineGunSearchAreaLightController : public chainsaw::GmBase {
public:
    class MaterialController : public chainsaw::AppObjectBase {
    public:
        via::render::Mesh* _Mesh; // 0x10
        uint32_t _MaterialIndex; // 0x18
        uint32_t _VariableIndex; // 0x1c
    }; // Size: 0x20

    class LightColorSetting : public chainsaw::AppObjectBase {
    public:
        via::vec3 _ColorBefore; // 0x10
        char pad_2c[0x10];
    }; // Size: 0x3c

    class LensFlareColorSetting : public chainsaw::AppObjectBase {
    public:
        via::Color _ColorBefore; // 0x10
        char pad_24[0x4];
    }; // Size: 0x28

    class MaterialColorSetting : public chainsaw::AppObjectBase {
    public:
        via::Float4 _ColorBefore; // 0x10
        char pad_30[0x10];
    }; // Size: 0x40

    chainsaw::GmArmoredMachineGun* _OwnerGimmick; // 0x80
    chainsaw::ContextID* _OwnerGimmickContext; // 0x88
    via::render::SpotLight__* _SpotLights; // 0x90
    via::effect::lensflare::LensflarePlayer__* _LensFlares; // 0x98
    via::render::Light__* _OtherLights; // 0xa0
    chainsaw::GmArmoredMachineGunSearchAreaLightController::MaterialController* _MeshEmissiveColorController; // 0xa8
    chainsaw::GmArmoredMachineGunSearchAreaLightController::MaterialController* _MeshBulbColorController; // 0xb0
    chainsaw::GmArmoredMachineGunSearchAreaLightController::LightColorSetting* _SpotLightSetting; // 0xb8
    chainsaw::GmArmoredMachineGunSearchAreaLightController::LensFlareColorSetting* _LensFlareSetting; // 0xc0
    chainsaw::GmArmoredMachineGunSearchAreaLightController::LightColorSetting* _OtherLightSetting; // 0xc8
    chainsaw::GmArmoredMachineGunSearchAreaLightController::MaterialColorSetting* _MeshEmissiveSetting; // 0xd0
    chainsaw::GmArmoredMachineGunSearchAreaLightController::MaterialColorSetting* _MeshBulbSetting; // 0xd8
    chainsaw::SoundContainerApp* _Sound; // 0xe0
    bool _WasFinding; // 0xe8
    char pad_e9[0x7];
}; // Size: 0xf0
#pragma pack(pop)

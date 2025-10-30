#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::VolumetricFogParamContainer__;
class via::render::VolumetricFog;
class via::GameObjectRef__;
#pragma pack(push, 1)
class chainsaw::VolumetricFogParamSetter : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _BlendTime; // 0x50
    char pad_54[0x4];
    via::GameObjectRef__* _ParamObjectList; // 0x58
    int32_t _NextPhase; // 0x60
    int32_t _CurrentPhase; // 0x64
    float _BlendCounter; // 0x68
    bool _isBlending; // 0x6c
    char pad_6d[0x3];
    via::render::VolumetricFog* _SelfFog; // 0x70
    chainsaw::VolumetricFogParamContainer__* _ParamList; // 0x78
}; // Size: 0x80
#pragma pack(pop)

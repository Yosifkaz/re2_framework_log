#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\Color.hpp"
#include "..\..\behavior\EffectEvent.hpp"
class via::render::TextureResourceHolder;
class via::render::SoftBloom;
#pragma pack(push, 1)
class via::effect::script::EffectDirtMask : public via::behavior::EffectEvent {
public:
    class DirtMaskParam : public via::clr::ManagedObject {
    public:
        via::render::TextureResourceHolder* DirtMask; // 0x10
        float Threshold; // 0x18
        via::Color TintColor; // 0x1c
        int32_t PriorityRank; // 0x30
        int32_t DirtMaskNum; // 0x34
    }; // Size: 0x38

    float DirtMaskThreshold; // 0x100
    via::Color DirtMaskTintColor; // 0x104
    bool UseAngleAttenuation; // 0x118
    char pad_119[0x3];
    float AngleAttenuationConeOffset; // 0x11c
    float AngleAttenuationSpread; // 0x120
    char pad_124[0x4];
    via::render::SoftBloom* cpSoftBloom; // 0x128
    uint32_t PriorityHandle; // 0x130
    char pad_134[0x4];
    via::effect::script::EffectDirtMask::DirtMaskParam* Param; // 0x138
    via::effect::script::EffectDirtMask::DirtMaskParam* InitParam; // 0x140
    float MaxIntensity; // 0x148
    bool IsValid; // 0x14c
    char pad_14d[0x3];
}; // Size: 0x150
#pragma pack(pop)

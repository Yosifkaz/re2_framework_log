#pragma once
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::render::TextureResourceHolder;
class via::render::LDRColorCorrect;
#pragma pack(push, 1)
class via::effect::script::EffectColorCorrect : public via::behavior::EffectEvent {
public:
    class ColorCorrectParam : public via::clr::ManagedObject {
    public:
        via::render::TextureResourceHolder* ColorCube2; // 0x10
        float ColorCube2BlendRate; // 0x18
        bool Enabled; // 0x1c
        char pad_1d[0x3];
        int32_t Priority; // 0x20
        int32_t PriorityRank; // 0x24
        int32_t ColorCorrectNum; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    float Cube2BlendRateMax; // 0x100
    bool UseDistanceAttenuation; // 0x104
    char pad_105[0x3];
    float DistanceAttenuationStart; // 0x108
    float DistanceAttenuationEnd; // 0x10c
    bool UseAngleAttenuation; // 0x110
    char pad_111[0x3];
    float AngleAttenuationConeOffset; // 0x114
    float AngleAttenuationSpread; // 0x118
    char pad_11c[0x4];
    via::render::LDRColorCorrect* cpLDRColorCorrect; // 0x120
    uint32_t PriorityHandle; // 0x128
    char pad_12c[0x4];
    via::effect::script::EffectColorCorrect::ColorCorrectParam* Param; // 0x130
    via::effect::script::EffectColorCorrect::ColorCorrectParam* InitParam; // 0x138
    bool IsValid; // 0x140
    bool EffectColorCorrectOff; // 0x141
    char pad_142[0x6];
}; // Size: 0x148
#pragma pack(pop)

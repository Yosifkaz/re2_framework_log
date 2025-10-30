#pragma once
#include "..\..\Range.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\vec2.hpp"
#include "..\..\Color.hpp"
#include "..\..\vec3.hpp"
#include "..\..\behavior\EffectEvent.hpp"
class via::effect::EffectPlayer;
class via::render::LDRRadialBlur;
#pragma pack(push, 1)
class via::effect::script::EffectRadialBlur : public via::behavior::EffectEvent {
public:
    class RadialBlurParam : public via::clr::ManagedObject {
    public:
        bool Enabled; // 0x10
        char pad_11[0x3];
        float BlurPower; // 0x14
        via::Color Color; // 0x18
        char pad_2c[0x4];
        via::vec3 FadeTargetDir; // 0x30
        uint32_t OccludeSampleNum; // 0x4c
        float OccludeScale; // 0x50
        char pad_54[0xc];
        via::vec2 ScreenPosition; // 0x60
        char pad_78[0x8];
        via::vec3 WorldPosition; // 0x80
        int32_t RadialBlurNum; // 0x9c
        bool Culled; // 0xa0
        char pad_a1[0xf];
    }; // Size: 0xb0

    via::Range ColorAlpha; // 0x100
    via::Range MaskSmoothstep; // 0x118
    float FadeAlphaRate; // 0x130
    bool EnableFadeInvert; // 0x134
    bool EnableConeBoth; // 0x135
    char pad_136[0x2];
    int32_t LookAtType; // 0x138
    char pad_13c[0x4];
    via::vec2 ScreenPosition; // 0x140
    float FadeEndDistance; // 0x158
    float FadeDistanceMinRate; // 0x15c
    bool RelationUnitCulling; // 0x160
    bool EffectRadialBlurOff; // 0x161
    char pad_162[0x6];
    via::effect::script::EffectRadialBlur::RadialBlurParam* Param; // 0x168
    via::effect::script::EffectRadialBlur::RadialBlurParam* InitParam; // 0x170
    via::render::LDRRadialBlur* cpRadialBlur; // 0x178
    uint32_t PriorityHandle; // 0x180
    char pad_184[0x4];
    via::effect::EffectPlayer* cpEffectPlayer; // 0x188
    bool IsCleared; // 0x190
    char pad_191[0xf];
}; // Size: 0x1a0
#pragma pack(pop)

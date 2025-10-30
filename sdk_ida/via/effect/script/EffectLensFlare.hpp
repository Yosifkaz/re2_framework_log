#pragma once
#include "..\..\Float3.hpp"
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::GameObject;
class via::effect::lensflare::LensflarePlayer;
class via::Prefab;
class System::Collections::Generic::List_1_via::effect::script::EffectLensFlare::LensflareInfo_;
#pragma pack(push, 1)
class via::effect::script::EffectLensFlare : public via::behavior::EffectEvent {
public:
    class LensflareInfo : public via::clr::ManagedObject {
    public:
        int32_t Index; // 0x10
        char pad_14[0x4];
        via::GameObject* LensflareGameObject; // 0x18
        via::effect::lensflare::LensflarePlayer* Player; // 0x20
    }; // Size: 0x28

    class LensflareInfo__ {
    }; // Size: 0x0

    uint32_t OccludeSampleNum; // 0x100
    float OccludeSampleRadius; // 0x104
    bool DrawOccludeRadius; // 0x108
    bool EnableFadeByAngle; // 0x109
    char pad_10a[0x2];
    uint32_t RotationOrder; // 0x10c
    uint32_t AxisType; // 0x110
    via::Float3 FadeConeRotation; // 0x114
    float FadeNearEnd; // 0x130
    float FadeFarStart; // 0x134
    float FadeFarEnd; // 0x138
    bool DrawFadeByDistance; // 0x13c
    char pad_13d[0x3];
    float FadeByAlphaRate; // 0x140
    bool EnableOverAreaFade; // 0x144
    char pad_145[0x3];
    float OverAreaFadeStartRadius; // 0x148
    float OverAreaFadeEndRadius; // 0x14c
    System::Collections::Generic::List_1_via::effect::script::EffectLensFlare::LensflareInfo_* LensflareList; // 0x150
    bool EffectLensFlareOff; // 0x158
    char pad_159[0x7];
}; // Size: 0x160
#pragma pack(pop)

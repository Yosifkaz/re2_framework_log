#pragma once
#include "..\via\Color.hpp"
#include "..\via\Float3.hpp"
#include "..\System\Guid.hpp"
#include ".\TimelineEventLightResetterRoot.hpp"
class via::effect::lensflare::LensflareResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventLightResetter_Lensflare : public chainsaw::TimelineEventLightResetterRoot {
public:
    char pad_30[0x10];
    via::effect::lensflare::LensflareResourceHolder* _Resource; // 0x40
    bool _OverrideGlobalParam; // 0x48
    char pad_49[0x3];
    via::Color _Color; // 0x4c
    bool _DrawOccludeRadius; // 0x60
    bool _EnableOverAreaFade; // 0x61
    char pad_62[0x2];
    float _OverAreaFadeStartRadius; // 0x64
    float _OverAreaFadeEndRadius; // 0x68
    bool _EnableFadeByAngle; // 0x6c
    bool _EnableFadeByDistance; // 0x6d
    char pad_6e[0x2];
    uint32_t _RotationOrder; // 0x70
    uint32_t _AxisType; // 0x74
    via::Float3 _FadeConeRotation; // 0x78
    float _FadeNearEnd; // 0x94
    float _FadeFarStart; // 0x98
    float _FadeFarEnd; // 0x9c
    bool _DrawFadeByDistance; // 0xa0
    char pad_a1[0x3];
    float _FadeByAlphaRate; // 0xa4
    System::Guid _ToolGuid; // 0xa8
}; // Size: 0xc8
#pragma pack(pop)

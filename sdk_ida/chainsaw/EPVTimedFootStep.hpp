#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::EPVStandard;
class chainsaw::Timer;
class via::effect::script::EPVStandardData;
class chainsaw::AsyncCastRay;
class chainsaw::CastResult;
#pragma pack(push, 1)
class chainsaw::EPVTimedFootStep : public chainsaw::AppBehaviorBase {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float MinimumEffectDistanceSq; // 0x50
    float EffectInterval; // 0x54
    char pad_58[0x8];
    via::vec3 CastRayOffset; // 0x60
    char pad_7c[0x4];
    via::vec3 PreviousEffectPosition; // 0x80
    char pad_9c[0x4];
    chainsaw::AsyncCastRay* CastRay; // 0xa0
    int32_t ActiveState; // 0xa8
    char pad_ac[0x4];
    chainsaw::CastResult* PendingEffectCastResult; // 0xb0
    char pad_b8[0x8];
}; // Size: 0xc0
#pragma pack(pop)

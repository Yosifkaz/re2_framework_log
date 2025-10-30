#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1e2z0Updater;
class chainsaw::AsyncCastSphere;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::Ch1e2z0BehaviorTreeAction_SetSwingShrinkRate : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _SwingRangeMax; // 0x28
    float _SwingRangeMin; // 0x2c
    float _SwingCenterOffsetY; // 0x30
    float _CheckRangeIntervalSec; // 0x34
    float _SwingShrinkRateSpeed; // 0x38
    float _TargetRangeMin; // 0x3c
    float _TargetRangeMax; // 0x40
    char pad_44[0x4];
    chainsaw::Ch1e2z0Updater* _Updater; // 0x48
    chainsaw::AsyncCastSphere* _CastShpere; // 0x50
    chainsaw::AsyncCastRay* _CastRay; // 0x58
    float _IntervalTimer; // 0x60
    char pad_64[0xc];
    via::vec3 _HitPos; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)

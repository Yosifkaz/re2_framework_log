#pragma once
#include ".\Ch4faBehaviorTreeAction_MFSM_Base.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeAction_MFSM_AlphaControl : public chainsaw::Ch4faBehaviorTreeAction_MFSM_Base {
public:
    class FadeData : public via::clr::ManagedObject {
    public:
        bool _IsFade; // 0x10
        char pad_11[0x3];
        int32_t _Timing; // 0x14
        int32_t _AppearType; // 0x18
        float _FadeTime; // 0x1c
        bool _ReverseFade; // 0x20
        char pad_21[0x3];
        float _FadeProgress; // 0x24
        int32_t _EffectType; // 0x28
        bool _OverrideHit; // 0x2c
        bool _Hit; // 0x2d
        bool _OverrideGravity; // 0x2e
        bool _Gravity; // 0x2f
    }; // Size: 0x30

    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4faBehaviorTreeAction_MFSM_AlphaControl::FadeData* _FadeOutData; // 0x78
    bool _SkipEffectOutOfCamera; // 0x80
    bool _RequestSuppression; // 0x81
    char pad_82[0x6];
}; // Size: 0x88
#pragma pack(pop)

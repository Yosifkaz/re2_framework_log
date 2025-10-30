#pragma once
#include ".\PostEffectControllerUnitRoot.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::posteffect::param::MotionBlur;
#pragma pack(push, 1)
class chainsaw::posteffect::MotionBlurController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_54[0x54];
    chainsaw::posteffect::param::MotionBlur* _DefaultDisablingParam; // 0xa8
    float _DisablingTime; // 0xb0
    int32_t _CurrentState; // 0xb4
    chainsaw::posteffect::param::MotionBlur* _BlendStartParam; // 0xb8
    float _DisablingTimeCounter; // 0xc0
    bool _RequestSleepMotionBlur; // 0xc4
    char pad_c5[0x3];
    int32_t _SleepFrame; // 0xc8
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)

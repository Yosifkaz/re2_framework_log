#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::effect::dev::PreviewAnimationBehavior : public via::Behavior {
public:
    class PreviewAxis__ {
    }; // Size: 0x0

    class PreviewAxis : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    float Timer; // 0x50
    float StepTime; // 0x54
    bool IsPaused; // 0x58
    char pad_59[0x3];
}; // Size: 0x5c
#pragma pack(pop)

#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVDataBase : public via::Behavior {
public:
    class EffectRelationType__ {
    }; // Size: 0x0

    class RotateBase__ {
    }; // Size: 0x0

    class EffectRelationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RotateBase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
}; // Size: 0x50
#pragma pack(pop)

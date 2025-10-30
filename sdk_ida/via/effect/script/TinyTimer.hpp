#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::effect::script::TinyTimer : public via::clr::ManagedObject {
public:
    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t TimerMode; // 0x10
    float TimerSec; // 0x14
    float TimeSec; // 0x18
    bool IsOver; // 0x1c
    bool IsSet; // 0x1d
    char pad_1e[0x2];
}; // Size: 0x20
#pragma pack(pop)

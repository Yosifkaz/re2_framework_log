#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkHand2 : public via::motion::SecondaryAnimation {
public:
    class SkipStatus__ {
    }; // Size: 0x0

    class SkipStatus : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    char pad_50[0x1d0];
}; // Size: 0x220
#pragma pack(pop)

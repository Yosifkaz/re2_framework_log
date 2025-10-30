#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::SecondaryEventListener : public via::motion::SecondaryAnimation {
public:
    class EventType__ {
    }; // Size: 0x0

    class EventType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x8];
}; // Size: 0x58
#pragma pack(pop)

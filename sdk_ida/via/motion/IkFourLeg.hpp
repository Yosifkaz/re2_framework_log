#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkFourLeg : public via::motion::SecondaryAnimation {
public:
    class RayCastSkipOption__ {
    }; // Size: 0x0

    class RayCastCallbackID__ {
    }; // Size: 0x0

    class RayCastSkipOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayCastCallbackID : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x1150];
}; // Size: 0x11a0
#pragma pack(pop)

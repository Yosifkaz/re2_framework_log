#pragma once
#include "..\..\System\Enum.hpp"
#include ".\SecondaryAnimation.hpp"
#pragma pack(push, 1)
class via::motion::IkDog : public via::motion::SecondaryAnimation {
public:
    class FootLockMode__ {
    }; // Size: 0x0

    class RayCastSkipOption__ {
    }; // Size: 0x0

    class RayCastCallbackID__ {
    }; // Size: 0x0

    class RayCastMode__ {
    }; // Size: 0x0

    class FootLockMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class RayCastMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class RayCastSkipOption : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class RayCastCallbackID : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x12e0];
}; // Size: 0x1330
#pragma pack(pop)

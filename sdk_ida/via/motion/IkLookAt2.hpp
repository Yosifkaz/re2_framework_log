#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkLookAt2 : public via::motion::SecondaryAnimation {
public:
    class EyeJointParam : public via::clr::ManagedObject {
        char pad_10[0xe0];
    }; // Size: 0xf0

    class JointParam : public via::clr::ManagedObject {
        char pad_10[0xa0];
    }; // Size: 0xb0

    class State__ {
    }; // Size: 0x0

    class AxisCoord__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class AxisCoord : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    char pad_50[0x5c0];
}; // Size: 0x610
#pragma pack(pop)

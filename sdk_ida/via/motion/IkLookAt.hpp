#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkLookAt : public via::motion::SecondaryAnimation {
public:
    class EyeJointParam : public via::clr::ManagedObject {
        char pad_10[0xc0];
    }; // Size: 0xd0

    class JointParam : public via::clr::ManagedObject {
        char pad_10[0x40];
    }; // Size: 0x50

    class DistanceState__ {
    }; // Size: 0x0

    class ViewState__ {
    }; // Size: 0x0

    class LookAtState__ {
    }; // Size: 0x0

    class DistanceState : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class LookAtState : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class ViewState : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    char pad_50[0x260];
}; // Size: 0x2b0
#pragma pack(pop)

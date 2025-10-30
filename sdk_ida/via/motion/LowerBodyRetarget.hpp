#pragma once
#include "..\..\System\Enum.hpp"
#include ".\SecondaryAnimation.hpp"
#pragma pack(push, 1)
class via::motion::LowerBodyRetarget : public via::motion::SecondaryAnimation {
public:
    class TransformMode__ {
    }; // Size: 0x0

    class HipControlMode__ {
    }; // Size: 0x0

    class EffectorTarget__ {
    }; // Size: 0x0

    class EffectorTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HipControlMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TransformMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x9e0];
}; // Size: 0xa30
#pragma pack(pop)

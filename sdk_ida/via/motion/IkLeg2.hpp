#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkLeg2 : public via::motion::SecondaryAnimation {
public:
    class IkCtrl__ {
    }; // Size: 0x0

    class DirectionType__ {
    }; // Size: 0x0

    class FootAdjust__ {
    }; // Size: 0x0

    class CenterAdjust__ {
    }; // Size: 0x0

    class CenterStabilizing__ {
    }; // Size: 0x0

    class Lean__ {
    }; // Size: 0x0

    class CenterDistance__ {
    }; // Size: 0x0

    class EffectorOffsetCtrl__ {
    }; // Size: 0x0

    class EffectorCtrl__ {
    }; // Size: 0x0

    class FootLockMode__ {
    }; // Size: 0x0

    class FootLockType__ {
    }; // Size: 0x0

    class ToeCtrlOption__ {
    }; // Size: 0x0

    class ContactMode__ {
    }; // Size: 0x0

    class RayCastSkipOption__ {
    }; // Size: 0x0

    class CastRayEventIdFlags__ {
    }; // Size: 0x0

    class StretchDampingMode__ {
    }; // Size: 0x0

    class CenterStabilizing : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class FootLockMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class FootLockType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class IkCtrl : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class RayCastSkipOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StretchDampingMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class ContactMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class DirectionType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class FootAdjust : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CenterAdjust : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class Lean : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class EffectorOffsetCtrl : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class EffectorCtrl : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CastRayEventIdFlags : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class CenterDistance : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class ToeCtrlOption : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    char pad_50[0xc80];
}; // Size: 0xcd0
#pragma pack(pop)

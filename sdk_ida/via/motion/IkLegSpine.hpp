#pragma once
#include "..\..\System\Enum.hpp"
#include ".\SecondaryAnimation.hpp"
#pragma pack(push, 1)
class via::motion::IkLegSpine : public via::motion::SecondaryAnimation {
public:
    class LegSolverMode__ {
    }; // Size: 0x0

    class RayCastMode__ {
    }; // Size: 0x0

    class CenterAdjustMode__ {
    }; // Size: 0x0

    class RayCastSkipOption__ {
    }; // Size: 0x0

    class RayCastCallbackID__ {
    }; // Size: 0x0

    class FootLockMode__ {
    }; // Size: 0x0

    class FootLockRotOption__ {
    }; // Size: 0x0

    class AdditionalFootAdjustMode__ {
    }; // Size: 0x0

    class LeanTarget__ {
    }; // Size: 0x0

    class LeanCtrl__ {
    }; // Size: 0x0

    class OffsetCtrl__ {
    }; // Size: 0x0

    class RayCtrl__ {
    }; // Size: 0x0

    class WallLimitCtrl__ {
    }; // Size: 0x0

    class SkipStatus__ {
    }; // Size: 0x0

    class HeadRayCastOption__ {
    }; // Size: 0x0

    class TailRayCastOption__ {
    }; // Size: 0x0

    class DrawMode__ {
    }; // Size: 0x0

    class SkipStatus : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class FootLockMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class LeanTarget : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class RayCastCallbackID : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class RayCastSkipOption : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class LeanCtrl : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class OffsetCtrl : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class RayCtrl : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class WallLimitCtrl : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class LegSolverMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class RayCastMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class CenterAdjustMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class FootLockRotOption : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class AdditionalFootAdjustMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class HeadRayCastOption : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class TailRayCastOption : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class DrawMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x6d0];
}; // Size: 0x720
#pragma pack(pop)

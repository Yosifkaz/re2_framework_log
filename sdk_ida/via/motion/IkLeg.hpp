#pragma once
#include "..\..\System\Enum.hpp"
#include ".\SecondaryAnimation.hpp"
#pragma pack(push, 1)
class via::motion::IkLeg : public via::motion::SecondaryAnimation {
public:
    class Lean__ {
    }; // Size: 0x0

    class CenterAdjust__ {
    }; // Size: 0x0

    class CenterDistance__ {
    }; // Size: 0x0

    class EffectorTarget__ {
    }; // Size: 0x0

    class EffectorOffsetCtrl__ {
    }; // Size: 0x0

    class EffectorCtrl__ {
    }; // Size: 0x0

    class FootLockMode__ {
    }; // Size: 0x0

    class ToeCtrlOption__ {
    }; // Size: 0x0

    class RayCastSkipOption__ {
    }; // Size: 0x0

    class RayCastCallbackID__ {
    }; // Size: 0x0

    class CenterAdjust : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectorTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FootLockMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayCastSkipOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ToeCtrlOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Lean : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectorOffsetCtrl : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EffectorCtrl : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CenterDistance : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayCastCallbackID : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0xb10];
}; // Size: 0xb60
#pragma pack(pop)

#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::FullBodyIKRig;
#pragma pack(push, 1)
class via::motion::FullBodyIKRig : public via::motion::SecondaryAnimation {
public:
    class BodyLoop : public via::clr::ManagedObject {
    public:
        class JointSide__ {
        }; // Size: 0x0

        class JointSide : public System::Enum {
        public:
            uint8_t value__; // 0x10
        }; // Size: 0x11

        char pad_10[0x140];
    }; // Size: 0x150

    class LimbChain : public via::clr::ManagedObject {
    public:
        class EndEffectorMode__ {
        }; // Size: 0x0

        class EndEffectorMode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_10[0x150];
    }; // Size: 0x160

    class LimbChain__ {
    }; // Size: 0x0

    class WrappedArrayContainer_Limbs : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::FullBodyIKRig::LimbChain* __2__current; // 0x18
            via::motion::FullBodyIKRig::WrappedArrayContainer_Limbs* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::FullBodyIKRig* _object; // 0x10
    }; // Size: 0x18

    class BodyLoop__ {
    }; // Size: 0x0

    class WrappedArrayContainer_Bodies : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::FullBodyIKRig::BodyLoop* __2__current; // 0x18
            via::motion::FullBodyIKRig::WrappedArrayContainer_Bodies* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::FullBodyIKRig* _object; // 0x10
    }; // Size: 0x18

    class Quadruped : public via::clr::ManagedObject {
        char pad_10[0x30];
    }; // Size: 0x40

    class SetupLevel__ {
    }; // Size: 0x0

    class ActiveLevel__ {
    }; // Size: 0x0

    class AngleLimitAxisSource__ {
    }; // Size: 0x0

    class JointType__ {
    }; // Size: 0x0

    class LimbSolverType__ {
    }; // Size: 0x0

    class ActiveLevel : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class SetupLevel : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class AngleLimitAxisSource : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class JointType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class LimbSolverType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x90];
}; // Size: 0xe0
#pragma pack(pop)

#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\SecondaryAnimation.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkBodyRig : public via::motion::SecondaryAnimation {
public:
    class HipsLoop : public via::clr::ManagedObject {
        char pad_10[0x2a0];
    }; // Size: 0x2b0

    class NeckChain : public via::clr::ManagedObject {
        char pad_10[0x248];
    }; // Size: 0x258

    class SpineChain : public via::clr::ManagedObject {
    public:
        class WrappedArrayContainer_TwistRatio : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_d__2 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                float __2__current; // 0x14
                via::motion::IkBodyRig::SpineChain::WrappedArrayContainer_TwistRatio* __4__this; // 0x18
                int32_t _length_5__2; // 0x20
                int32_t _i_5__3; // 0x24
            }; // Size: 0x28

            via::motion::IkBodyRig::SpineChain* _object; // 0x10
        }; // Size: 0x18

        char pad_10[0x290];
    }; // Size: 0x2a0

    class UpperBodyLoop : public via::clr::ManagedObject {
        char pad_10[0xa0];
    }; // Size: 0xb0

    class ArmChain : public via::clr::ManagedObject {
    public:
        class WrappedArrayContainer_Weights : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_d__2 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                float __2__current; // 0x14
                via::motion::IkBodyRig::ArmChain::WrappedArrayContainer_Weights* __4__this; // 0x18
                int32_t _length_5__2; // 0x20
                int32_t _i_5__3; // 0x24
            }; // Size: 0x28

            via::motion::IkBodyRig::ArmChain* _object; // 0x10
        }; // Size: 0x18

        char pad_10[0x300];
    }; // Size: 0x310

    class LegChain : public via::clr::ManagedObject {
        char pad_10[0x2a0];
    }; // Size: 0x2b0

    class SourcePosMode__ {
    }; // Size: 0x0

    class JointTypes__ {
    }; // Size: 0x0

    class SetupLevel__ {
    }; // Size: 0x0

    class JointTypes : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class SourcePosMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class SetupLevel : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    char pad_50[0x370];
}; // Size: 0x3c0
#pragma pack(pop)

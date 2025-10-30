#pragma once
#include "..\..\System\Enum.hpp"
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::IkSpine;
#pragma pack(push, 1)
class via::motion::IkSpine : public via::motion::SecondaryAnimation {
public:
    class ManageJoint : public via::clr::ManagedObject {
    public:
        class JOINT_TYPE__ {
        }; // Size: 0x0

        class JOINT_TYPE : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_10[0x110];
    }; // Size: 0x120

    class ManageJoint__ {
    }; // Size: 0x0

    class WrappedArrayContainer_ManageTailJoint : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkSpine::ManageJoint* __2__current; // 0x18
            via::motion::IkSpine::WrappedArrayContainer_ManageTailJoint* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkSpine* _object; // 0x10
    }; // Size: 0x18

    class RAY_TYPE__ {
    }; // Size: 0x0

    class COG_MANAGE_TYPE__ {
    }; // Size: 0x0

    class COG_MANAGE_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RAY_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x2a0];
}; // Size: 0x2f0
#pragma pack(pop)

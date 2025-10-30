#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::IkSpineConformGround;
#pragma pack(push, 1)
class via::motion::IkSpineConformGround : public via::motion::SecondaryAnimation {
public:
    class ManageJoint : public via::clr::ManagedObject {
    public:
        class JOINT_TYPE__ {
        }; // Size: 0x0

        class JOINT_TYPE : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_10[0x160];
    }; // Size: 0x170

    class ManageJoint__ {
    }; // Size: 0x0

    class WrappedArrayContainer_ManageTailJoint : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkSpineConformGround::ManageJoint* __2__current; // 0x18
            via::motion::IkSpineConformGround::WrappedArrayContainer_ManageTailJoint* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkSpineConformGround* _object; // 0x10
    }; // Size: 0x18

    class RAY_TYPE__ {
    }; // Size: 0x0

    class COG_MANAGE_TYPE__ {
    }; // Size: 0x0

    class INTERVAL_OPTION__ {
    }; // Size: 0x0

    class ROT_TYPE__ {
    }; // Size: 0x0

    class RayCastCallbackID__ {
    }; // Size: 0x0

    class INTERVAL_OPTION : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class COG_MANAGE_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RAY_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ROT_TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RayCastCallbackID : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x3b0];
}; // Size: 0x400
#pragma pack(pop)

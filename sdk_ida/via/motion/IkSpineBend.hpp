#pragma once
#include ".\SecondaryAnimation.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::IkSpineBend;
#pragma pack(push, 1)
class via::motion::IkSpineBend : public via::motion::SecondaryAnimation {
public:
    class ManageJoint : public via::clr::ManagedObject {
        char pad_10[0x50];
    }; // Size: 0x60

    class ManageJoint__ {
    }; // Size: 0x0

    class WrappedArrayContainer_ManageJointsSpine : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkSpineBend::ManageJoint* __2__current; // 0x18
            via::motion::IkSpineBend::WrappedArrayContainer_ManageJointsSpine* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkSpineBend* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ManageJointsTail : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::IkSpineBend::ManageJoint* __2__current; // 0x18
            via::motion::IkSpineBend::WrappedArrayContainer_ManageJointsTail* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::IkSpineBend* _object; // 0x10
    }; // Size: 0x18

    char pad_50[0x1f0];
}; // Size: 0x240
#pragma pack(pop)

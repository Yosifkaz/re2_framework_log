#pragma once
#include ".\Constraint.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::ConstraintJoints;
class via::motion::ConstraintTargetJoint;
class via::motion::SubConstraintJoints;
#pragma pack(push, 1)
class via::motion::ConstraintJoints : public via::motion::Constraint {
public:
    class WrappedArrayContainer_ConstraintJoint : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::ConstraintTargetJoint* __2__current; // 0x18
            via::motion::ConstraintJoints::WrappedArrayContainer_ConstraintJoint* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::ConstraintJoints* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_SubConstraintJoint : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::SubConstraintJoints* __2__current; // 0x18
            via::motion::ConstraintJoints::WrappedArrayContainer_SubConstraintJoint* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::ConstraintJoints* _object; // 0x10
    }; // Size: 0x18

    char pad_40[0x60];
}; // Size: 0xa0
#pragma pack(pop)

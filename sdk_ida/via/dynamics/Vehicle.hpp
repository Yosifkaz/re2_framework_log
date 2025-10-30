#pragma once
#include ".\RigidBodySet.hpp"
#include "..\clr\ManagedObject.hpp"
class via::dynamics::Vehicle;
#pragma pack(push, 1)
class via::dynamics::Vehicle : public via::dynamics::RigidBodySet {
public:
    class Suspension : public via::clr::ManagedObject {
        char pad_10[0x10];
    }; // Size: 0x20

    class Suspension__ {
    }; // Size: 0x0

    class WrappedArrayContainer_Suspensions : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::dynamics::Vehicle::Suspension* __2__current; // 0x18
            via::dynamics::Vehicle::WrappedArrayContainer_Suspensions* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::dynamics::Vehicle* _object; // 0x10
    }; // Size: 0x18

    char pad_128[0xd8];
}; // Size: 0x200
#pragma pack(pop)

#pragma once
#include ".\CollidableBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class via::physics::RequestSetCollider : public via::physics::CollidableBase {
public:
    class Shape : public via::clr::ManagedObject {
        char pad_10[0x10];
    }; // Size: 0x20

    class Group : public via::clr::ManagedObject {
        char pad_10[0x30];
    }; // Size: 0x40

    class RequestSetGroup : public via::clr::ManagedObject {
        char pad_10[0x58];
    }; // Size: 0x68

    class RequestSetGroup__ {
    }; // Size: 0x0

    class WrappedArrayContainer_RequestSetGroups : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::physics::RequestSetCollider::RequestSetGroup* __2__current; // 0x18
            via::physics::RequestSetCollider::WrappedArrayContainer_RequestSetGroups* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::physics::RequestSetCollider* _object; // 0x10
    }; // Size: 0x18

    char pad_70[0x50];
}; // Size: 0xc0
#pragma pack(pop)

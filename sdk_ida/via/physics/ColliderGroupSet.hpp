#pragma once
#include ".\CollidableBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::physics::ColliderGroupSet;
#pragma pack(push, 1)
class via::physics::ColliderGroupSet : public via::physics::CollidableBase {
public:
    class ColliderInfo : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    class ColliderInfo__ {
    }; // Size: 0x0

    class Group : public via::clr::ManagedObject {
    public:
        class WrappedArrayContainer_ColliderInfos : public via::clr::ManagedObject {
        public:
            class _GetEnumerator_d__2 {
            public:
                char pad_0[0x10];
                int32_t __1__state; // 0x10
                char pad_14[0x4];
                via::physics::ColliderGroupSet::ColliderInfo* __2__current; // 0x18
                via::physics::ColliderGroupSet::Group::WrappedArrayContainer_ColliderInfos* __4__this; // 0x20
                int32_t _length_5__2; // 0x28
                int32_t _i_5__3; // 0x2c
            }; // Size: 0x30

            via::physics::ColliderGroupSet::Group* _object; // 0x10
        }; // Size: 0x18

        char pad_10[0x120];
    }; // Size: 0x130

    class Group__ {
    }; // Size: 0x0

    class WrappedArrayContainer_Groups : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::physics::ColliderGroupSet::Group* __2__current; // 0x18
            via::physics::ColliderGroupSet::WrappedArrayContainer_Groups* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::physics::ColliderGroupSet* _object; // 0x10
    }; // Size: 0x18

    char pad_70[0x18];
}; // Size: 0x88
#pragma pack(pop)

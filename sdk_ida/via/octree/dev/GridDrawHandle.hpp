#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::octree::dev::NodeCollider;
class via::octree::dev::GridDrawHandle;
#pragma pack(push, 1)
class via::octree::dev::GridDrawHandle : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Colliders : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::octree::dev::NodeCollider* __2__current; // 0x18
            via::octree::dev::GridDrawHandle::WrappedArrayContainer_Colliders* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::octree::dev::GridDrawHandle* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_SaveData : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::octree::dev::NodeCollider* __2__current; // 0x18
            via::octree::dev::GridDrawHandle::WrappedArrayContainer_SaveData* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::octree::dev::GridDrawHandle* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0xb0];
}; // Size: 0xc0
#pragma pack(pop)

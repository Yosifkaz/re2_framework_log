#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::octree::NodeProperty;
class via::octree::dev::NodeCollider;
#pragma pack(push, 1)
class via::octree::dev::NodeCollider : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_NodeProperties : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::octree::NodeProperty* __2__current; // 0x18
            via::octree::dev::NodeCollider::WrappedArrayContainer_NodeProperties* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::octree::dev::NodeCollider* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x60];
}; // Size: 0x70
#pragma pack(pop)

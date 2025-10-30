#pragma once
#include "..\clr\ManagedObject.hpp"
class via::octree::GridQueryData;
class via::octree::GridNodeData;
#pragma pack(push, 1)
class via::octree::GridQueryData : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_NodeData : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::octree::GridNodeData* __2__current; // 0x18
            via::octree::GridQueryData::WrappedArrayContainer_NodeData* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::octree::GridQueryData* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x18];
}; // Size: 0x28
#pragma pack(pop)

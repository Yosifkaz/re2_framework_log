#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\CollidableBase.hpp"
class via::physics::SkinningMeshColliderSet;
#pragma pack(push, 1)
class via::physics::SkinningMeshColliderSet : public via::physics::CollidableBase {
public:
    class SkinningMeshInfo : public via::clr::ManagedObject {
        char pad_10[0xa0];
    }; // Size: 0xb0

    class SkinningMeshInfo__ {
    }; // Size: 0x0

    class WrappedArrayContainer_SkinningMeshInfos : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::physics::SkinningMeshColliderSet::SkinningMeshInfo* __2__current; // 0x18
            via::physics::SkinningMeshColliderSet::WrappedArrayContainer_SkinningMeshInfos* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::physics::SkinningMeshColliderSet* _object; // 0x10
    }; // Size: 0x18

    char pad_70[0x620];
}; // Size: 0x690
#pragma pack(pop)

#pragma once
#include ".\RenderEntity.hpp"
#include "..\clr\ManagedObject.hpp"
class via::render::CompositeMesh;
class via::render::CompositeMeshInstanceGroup;
#pragma pack(push, 1)
class via::render::CompositeMesh : public via::render::RenderEntity {
public:
    class WrappedArrayContainer_InstanceGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::CompositeMeshInstanceGroup* __2__current; // 0x18
            via::render::CompositeMesh::WrappedArrayContainer_InstanceGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::CompositeMesh* _object; // 0x10
    }; // Size: 0x18

    char pad_498[0xc8];
}; // Size: 0x560
#pragma pack(pop)

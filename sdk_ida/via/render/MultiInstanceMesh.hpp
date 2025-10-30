#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\RenderEntity.hpp"
#include "..\..\System\Enum.hpp"
class via::render::MultiInstanceMesh;
class via::render::MeshInstanceParts;
class via::render::MeshInstanceHandle;
#pragma pack(push, 1)
class via::render::MultiInstanceMesh : public via::render::RenderEntity {
public:
    class WrappedArrayContainer_PartsEnable : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            via::render::MultiInstanceMesh::WrappedArrayContainer_PartsEnable* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::MultiInstanceMesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_PartsEnableIndices : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint8_t __2__current; // 0x14
            char pad_15[0x3];
            via::render::MultiInstanceMesh::WrappedArrayContainer_PartsEnableIndices* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::render::MultiInstanceMesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_PartsVariation : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::MeshInstanceParts* __2__current; // 0x18
            via::render::MultiInstanceMesh::WrappedArrayContainer_PartsVariation* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::MultiInstanceMesh* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Instance : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::render::MeshInstanceHandle* __2__current; // 0x18
            via::render::MultiInstanceMesh::WrappedArrayContainer_Instance* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::render::MultiInstanceMesh* _object; // 0x10
    }; // Size: 0x18

    class BoundingBoxStrategyType__ {
    }; // Size: 0x0

    class BoundingBoxStrategyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_498[0x108];
}; // Size: 0x5a0
#pragma pack(pop)

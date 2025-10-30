#pragma once
#include "..\Triangle.hpp"
#include ".\MaterialInfo.hpp"
#include ".\Shape.hpp"
#include "..\clr\ManagedObject.hpp"
class via::physics::MeshShape;
#pragma pack(push, 1)
class via::physics::MeshShape : public via::physics::Shape {
public:
    class WrappedArrayContainer_PartEnableds : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            via::physics::MeshShape::WrappedArrayContainer_PartEnableds* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::physics::MeshShape* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_TriangleArray : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::Triangle __2__current; // 0x20
        }; // Size: 0x6c

        via::physics::MeshShape* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_TriangleMaskBitsArray : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::physics::MeshShape::WrappedArrayContainer_TriangleMaskBitsArray* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::physics::MeshShape* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_MaterialInfoArray : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::physics::MaterialInfo __2__current; // 0x14
            int32_t _i_5__3; // 0x34
        }; // Size: 0x38

        via::physics::MeshShape* _object; // 0x10
    }; // Size: 0x18

    char pad_60[0x140];
}; // Size: 0x1a0
#pragma pack(pop)

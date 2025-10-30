#pragma once
#include "..\Triangle.hpp"
#include ".\Shape.hpp"
#include "..\clr\ManagedObject.hpp"
class via::physics::HeightFieldShape;
#pragma pack(push, 1)
class via::physics::HeightFieldShape : public via::physics::Shape {
public:
    class WrappedArrayContainer_TriangleArray : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::Triangle __2__current; // 0x20
        }; // Size: 0x6c

        via::physics::HeightFieldShape* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_TriangleMaskBitsArray : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::physics::HeightFieldShape::WrappedArrayContainer_TriangleMaskBitsArray* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::physics::HeightFieldShape* _object; // 0x10
    }; // Size: 0x18

    char pad_60[0x40];
}; // Size: 0xa0
#pragma pack(pop)

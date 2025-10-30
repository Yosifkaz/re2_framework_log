#pragma once
#include "..\..\Triangle.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include ".\SplineElementBase.hpp"
class via::landscape::spline::SplineSegment;
#pragma pack(push, 1)
class via::landscape::spline::SplineSegment : public via::landscape::spline::SplineElementBase {
public:
    class WrappedArrayContainer_MeshPattern : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint32_t __2__current; // 0x14
            via::landscape::spline::SplineSegment::WrappedArrayContainer_MeshPattern* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::landscape::spline::SplineSegment* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Triangle : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::Triangle __2__current; // 0x20
        }; // Size: 0x6c

        via::landscape::spline::SplineSegment* _object; // 0x10
    }; // Size: 0x18

    char pad_18[0xc8];
}; // Size: 0xe0
#pragma pack(pop)

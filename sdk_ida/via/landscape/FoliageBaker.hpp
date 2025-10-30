#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\Component.hpp"
class via::landscape::PointsSourceInfo;
class via::landscape::FoliageBaker;
class via::landscape::OutputRectInfo;
#pragma pack(push, 1)
class via::landscape::FoliageBaker : public via::Component {
public:
    class WrappedArrayContainer_PointsSourceInfo : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::landscape::PointsSourceInfo* __2__current; // 0x18
            via::landscape::FoliageBaker::WrappedArrayContainer_PointsSourceInfo* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::landscape::FoliageBaker* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_OutputRectInfo : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::landscape::OutputRectInfo* __2__current; // 0x18
            via::landscape::FoliageBaker::WrappedArrayContainer_OutputRectInfo* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::landscape::FoliageBaker* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x88];
}; // Size: 0xb8
#pragma pack(pop)

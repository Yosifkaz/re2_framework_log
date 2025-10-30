#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\TimelineBase.hpp"
class via::timeline::TimelineBlend;
class via::timeline::TimelineBlendGroup;
class via::timeline::TimelineBlendLayer;
#pragma pack(push, 1)
class via::timeline::TimelineBlend : public via::timeline::TimelineBase {
public:
    class WrappedArrayContainer_BlendLayer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::timeline::TimelineBlendLayer* __2__current; // 0x18
            via::timeline::TimelineBlend::WrappedArrayContainer_BlendLayer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::TimelineBlend* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_BlendGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::timeline::TimelineBlendGroup* __2__current; // 0x18
            via::timeline::TimelineBlend::WrappedArrayContainer_BlendGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::TimelineBlend* _object; // 0x10
    }; // Size: 0x18

    char pad_40[0x18];
}; // Size: 0x58
#pragma pack(pop)

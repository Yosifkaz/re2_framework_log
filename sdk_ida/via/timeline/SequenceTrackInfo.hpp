#pragma once
#include "..\clr\ManagedObject.hpp"
class via::timeline::SequenceBoxInfo;
class via::timeline::SequenceTrackInfo;
#pragma pack(push, 1)
class via::timeline::SequenceTrackInfo : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_SequenceBoxes : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::timeline::SequenceBoxInfo* __2__current; // 0x18
            via::timeline::SequenceTrackInfo::WrappedArrayContainer_SequenceBoxes* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::SequenceTrackInfo* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ChildTracks : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::timeline::SequenceTrackInfo* __2__current; // 0x18
            via::timeline::SequenceTrackInfo::WrappedArrayContainer_ChildTracks* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::SequenceTrackInfo* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x28];
}; // Size: 0x38
#pragma pack(pop)

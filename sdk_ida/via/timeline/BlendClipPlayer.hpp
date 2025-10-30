#pragma once
#include "..\clr\ManagedObject.hpp"
class via::timeline::TimelineBlendGroup;
class via::timeline::BlendClipPlayer;
class via::timeline::TimelineBlendLayer;
#pragma pack(push, 1)
class via::timeline::BlendClipPlayer : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_BlendLayer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::timeline::TimelineBlendLayer* __2__current; // 0x18
            via::timeline::BlendClipPlayer::WrappedArrayContainer_BlendLayer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::BlendClipPlayer* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_BlendGroup : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::timeline::TimelineBlendGroup* __2__current; // 0x18
            via::timeline::BlendClipPlayer::WrappedArrayContainer_BlendGroup* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::BlendClipPlayer* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x590];
}; // Size: 0x5a0
#pragma pack(pop)

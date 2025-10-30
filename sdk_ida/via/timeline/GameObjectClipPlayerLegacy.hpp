#pragma once
#include ".\GameObjectClipPlayerBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::timeline::TimelineTrackGroup;
class via::timeline::GameObjectClipPlayerLegacy;
#pragma pack(push, 1)
class via::timeline::GameObjectClipPlayerLegacy : public via::timeline::GameObjectClipPlayerBase {
public:
    class WrappedArrayContainer_TrackGroups : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::timeline::TimelineTrackGroup* __2__current; // 0x18
            via::timeline::GameObjectClipPlayerLegacy::WrappedArrayContainer_TrackGroups* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::GameObjectClipPlayerLegacy* _object; // 0x10
    }; // Size: 0x18

    char pad_510[0xe0];
}; // Size: 0x5f0
#pragma pack(pop)

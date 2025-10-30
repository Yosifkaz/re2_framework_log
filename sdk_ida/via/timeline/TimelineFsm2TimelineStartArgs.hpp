#pragma once
#include ".\TimelineFsm2EventArgs.hpp"
#include "..\clr\ManagedObject.hpp"
class System::String;
class via::timeline::TimelineFsm2TimelineStartArgs;
#pragma pack(push, 1)
class via::timeline::TimelineFsm2TimelineStartArgs : public via::timeline::TimelineFsm2EventArgs {
public:
    class WrappedArrayContainer_FollowingNextNodes : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d13313635668407516963 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::timeline::TimelineFsm2TimelineStartArgs::WrappedArrayContainer_FollowingNextNodes* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::timeline::TimelineFsm2TimelineStartArgs* _object; // 0x10
    }; // Size: 0x18

    char pad_20[0x10];
}; // Size: 0x30
#pragma pack(pop)

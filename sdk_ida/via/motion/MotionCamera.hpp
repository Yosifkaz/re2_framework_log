#pragma once
#include ".\Animation.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::MotionCamera;
class via::motion::TreeCameraLayer;
class via::motion::MotionBank;
class via::motion::DynamicMotionCameraBank;
#pragma pack(push, 1)
class via::motion::MotionCamera : public via::motion::Animation {
public:
    class WrappedArrayContainer_Layer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::TreeCameraLayer* __2__current; // 0x18
            via::motion::MotionCamera::WrappedArrayContainer_Layer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionCamera* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_MotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionBank* __2__current; // 0x18
            via::motion::MotionCamera::WrappedArrayContainer_MotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionCamera* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ActiveMotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionBank* __2__current; // 0x18
            via::motion::MotionCamera::WrappedArrayContainer_ActiveMotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionCamera* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_DynamicMotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::DynamicMotionCameraBank* __2__current; // 0x18
            via::motion::MotionCamera::WrappedArrayContainer_DynamicMotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionCamera* _object; // 0x10
    }; // Size: 0x18

    char pad_98[0x408];
}; // Size: 0x4a0
#pragma pack(pop)

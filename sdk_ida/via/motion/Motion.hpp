#pragma once
#include ".\Animation.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class via::motion::MotionBank;
class via::motion::TreeLayer;
class via::motion::Motion;
class via::motion::DynamicMotionBank;
#pragma pack(push, 1)
class via::motion::Motion : public via::motion::Animation {
public:
    class WrappedArrayContainer_PrivateLayer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::TreeLayer* __2__current; // 0x18
            via::motion::Motion::WrappedArrayContainer_PrivateLayer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::Motion* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ActiveMotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionBank* __2__current; // 0x18
            via::motion::Motion::WrappedArrayContainer_ActiveMotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::Motion* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_DynamicMotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::DynamicMotionBank* __2__current; // 0x18
            via::motion::Motion::WrappedArrayContainer_DynamicMotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::Motion* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_Layer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::TreeLayer* __2__current; // 0x18
            via::motion::Motion::WrappedArrayContainer_Layer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::Motion* _object; // 0x10
    }; // Size: 0x18

    class IntervalUpdateOption__ {
    }; // Size: 0x0

    class JointMergeMode__ {
    }; // Size: 0x0

    class DrawTarget__ {
    }; // Size: 0x0

    class IntervalUpdateOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JointMergeMode : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class DrawTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_98[0x418];
}; // Size: 0x4b0
#pragma pack(pop)

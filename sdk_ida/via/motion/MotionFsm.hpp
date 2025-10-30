#pragma once
#include "..\fsm\Fsm.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::MotionFsmLayer;
class via::motion::MotionFsm;
#pragma pack(push, 1)
class via::motion::MotionFsm : public via::fsm::Fsm {
public:
    class WrappedArrayContainer_Layer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionFsmLayer* __2__current; // 0x18
            via::motion::MotionFsm::WrappedArrayContainer_Layer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionFsm* _object; // 0x10
    }; // Size: 0x18

    char pad_158[0x38];
}; // Size: 0x190
#pragma pack(pop)

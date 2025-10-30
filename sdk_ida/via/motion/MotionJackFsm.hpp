#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\fsm\Fsm.hpp"
class via::motion::MotionJackFsmLayer;
class via::motion::MotionJackFsm;
class via::motion::MotionBank;
#pragma pack(push, 1)
class via::motion::MotionJackFsm : public via::fsm::Fsm {
public:
    class WrappedArrayContainer_Layer : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionJackFsmLayer* __2__current; // 0x18
            via::motion::MotionJackFsm::WrappedArrayContainer_Layer* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionJackFsm* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_MotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionBank* __2__current; // 0x18
            via::motion::MotionJackFsm::WrappedArrayContainer_MotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionJackFsm* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ActiveMotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionBank* __2__current; // 0x18
            via::motion::MotionJackFsm::WrappedArrayContainer_ActiveMotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionJackFsm* _object; // 0x10
    }; // Size: 0x18

    char pad_158[0x1f8];
}; // Size: 0x350
#pragma pack(pop)

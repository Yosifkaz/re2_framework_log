#pragma once
#include ".\MotionFsm2.hpp"
#include "..\clr\ManagedObject.hpp"
class via::motion::MotionBank;
class via::motion::MotionJackFsm2;
#pragma pack(push, 1)
class via::motion::MotionJackFsm2 : public via::motion::MotionFsm2 {
public:
    class WrappedArrayContainer_MotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionBank* __2__current; // 0x18
            via::motion::MotionJackFsm2::WrappedArrayContainer_MotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionJackFsm2* _object; // 0x10
    }; // Size: 0x18

    class WrappedArrayContainer_ActiveMotionBank : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::motion::MotionBank* __2__current; // 0x18
            via::motion::MotionJackFsm2::WrappedArrayContainer_ActiveMotionBank* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionJackFsm2* _object; // 0x10
    }; // Size: 0x18

    char pad_100[0x1c8];
}; // Size: 0x2c8
#pragma pack(pop)

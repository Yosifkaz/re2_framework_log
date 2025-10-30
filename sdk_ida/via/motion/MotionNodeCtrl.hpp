#pragma once
#include "..\clr\ManagedObject.hpp"
class System::String;
class via::motion::MotionNodeCtrl;
class via::motion::Tracks;
#pragma pack(push, 1)
class via::motion::MotionNodeCtrl : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Tag : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            System::String* __2__current; // 0x18
            via::motion::MotionNodeCtrl::WrappedArrayContainer_Tag* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::motion::MotionNodeCtrl* _object; // 0x10
    }; // Size: 0x18

    class _findAllSequenceTracks_d__0 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        int32_t __2__current; // 0x14
        int32_t __l__initialThreadId; // 0x18
        char pad_1c[0x4];
        via::motion::MotionNodeCtrl* __4__this; // 0x20
        via::motion::Tracks* tracks; // 0x28
        via::motion::Tracks* __3__tracks; // 0x30
        int32_t _i_5__2; // 0x38
    }; // Size: 0x3c

    class _findAllSequenceTracks_d__1 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        int32_t __2__current; // 0x14
        int32_t __l__initialThreadId; // 0x18
        char pad_1c[0x4];
        via::motion::MotionNodeCtrl* __4__this; // 0x20
        uint32_t category; // 0x28
        uint32_t __3__category; // 0x2c
        via::motion::Tracks* tracks; // 0x30
        via::motion::Tracks* __3__tracks; // 0x38
        int32_t _i_5__2; // 0x40
    }; // Size: 0x44

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)

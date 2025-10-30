#pragma once
#include "..\Object.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::hid::GamePlayerAssignor : public via::Object {
public:
    class WrappedArrayContainer_IsAssignTarget : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            bool __2__current; // 0x14
            char pad_15[0x3];
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    char pad_8[0xa0];
}; // Size: 0xa8
#pragma pack(pop)

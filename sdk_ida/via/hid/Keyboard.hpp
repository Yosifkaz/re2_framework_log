#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\DeviceServiceBase.hpp"
class via::hid::KeyboardDevice;
#pragma pack(push, 1)
class via::hid::Keyboard : public via::hid::DeviceServiceBase {
public:
    class WrappedArrayContainer_ConnectingDevices : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::hid::KeyboardDevice* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    class WrappedArrayContainer_DefinedEnterKeys : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    class WrappedArrayContainer_DefinedCancelKeys : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            int32_t __2__current; // 0x14
            int32_t _length_5__2; // 0x18
            int32_t _i_5__3; // 0x1c
        }; // Size: 0x20

    }; // Size: 0x10

    char pad_10[0xa58];
}; // Size: 0xa68
#pragma pack(pop)

#pragma once
#include ".\DeviceServiceBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::hid::GamePadDevice;
#pragma pack(push, 1)
class via::hid::GamePad : public via::hid::DeviceServiceBase {
public:
    class WrappedArrayContainer_ConnectingDevices : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__1 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::hid::GamePadDevice* __2__current; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

    }; // Size: 0x10

    char pad_10[0x378];
}; // Size: 0x388
#pragma pack(pop)

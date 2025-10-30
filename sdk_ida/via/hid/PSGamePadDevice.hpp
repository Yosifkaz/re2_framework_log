#pragma once
#include ".\TouchInfo.hpp"
#include ".\GamePadDevice.hpp"
#include "..\clr\ManagedObject.hpp"
class via::hid::PSGamePadDevice;
#pragma pack(push, 1)
class via::hid::PSGamePadDevice : public via::hid::GamePadDevice {
public:
    class WrappedArrayContainer_Touch : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0xc];
            via::hid::TouchInfo __2__current; // 0x20
        }; // Size: 0x48

        via::hid::PSGamePadDevice* _object; // 0x10
    }; // Size: 0x18

    char pad_4e0[0x20];
}; // Size: 0x500
#pragma pack(pop)

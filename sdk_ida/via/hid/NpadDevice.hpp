#pragma once
#include ".\GamePadDevice.hpp"
#include "..\clr\ManagedObject.hpp"
class via::hid::NpadDevice;
class via::hid::NpadControllerColorInfo;
#pragma pack(push, 1)
class via::hid::NpadDevice : public via::hid::GamePadDevice {
public:
    class WrappedArrayContainer_ControllerColorInfos : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::hid::NpadControllerColorInfo* __2__current; // 0x18
            via::hid::NpadDevice::WrappedArrayContainer_ControllerColorInfos* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::hid::NpadDevice* _object; // 0x10
    }; // Size: 0x18

}; // Size: 0x4e0
#pragma pack(pop)

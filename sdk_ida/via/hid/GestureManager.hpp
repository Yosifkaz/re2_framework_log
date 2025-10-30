#pragma once
#include ".\NativeFunctionManagerBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::hid::TouchScreenInfo;
class via::hid::GestureManager;
#pragma pack(push, 1)
class via::hid::GestureManager : public via::hid::NativeFunctionManagerBase {
public:
    class WrappedArrayContainer_Touch : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::hid::TouchScreenInfo* __2__current; // 0x18
            via::hid::GestureManager::WrappedArrayContainer_Touch* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::hid::GestureManager* _object; // 0x10
    }; // Size: 0x18

    char pad_20[0xa8];
}; // Size: 0xc8
#pragma pack(pop)

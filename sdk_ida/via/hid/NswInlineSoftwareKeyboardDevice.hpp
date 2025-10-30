#pragma once
#include ".\VirtualKeyboardDevice.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::hid::NswInlineSoftwareKeyboardDevice : public via::hid::VirtualKeyboardDevice {
public:
    class MovedCursorArg : public via::clr::ManagedObject {
        char pad_10[0x10];
    }; // Size: 0x20

    class DecidedEnterArg : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    class ChangedStringArg : public via::clr::ManagedObject {
        char pad_10[0x18];
    }; // Size: 0x28

    char pad_138[0x448];
}; // Size: 0x580
#pragma pack(pop)

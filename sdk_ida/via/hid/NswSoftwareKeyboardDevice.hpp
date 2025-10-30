#pragma once
#include ".\VirtualKeyboardDevice.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::hid::NswSoftwareKeyboardDevice : public via::hid::VirtualKeyboardDevice {
public:
    class TextCheckArg : public via::clr::ManagedObject {
        char pad_10[0x50];
    }; // Size: 0x60

    char pad_138[0x20];
}; // Size: 0x158
#pragma pack(pop)

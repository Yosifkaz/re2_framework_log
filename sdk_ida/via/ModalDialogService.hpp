#pragma once
#include ".\Object.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::ModalDialogService : public via::Object {
public:
    class ModalDialogState__ {
    }; // Size: 0x0

    class ModalDialogState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0xc8];
}; // Size: 0xd0
#pragma pack(pop)

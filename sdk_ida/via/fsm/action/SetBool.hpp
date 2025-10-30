#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\Action.hpp"
#pragma pack(push, 1)
class via::fsm::action::SetBool : public via::fsm::Action {
public:
    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x38];
}; // Size: 0x50
#pragma pack(pop)

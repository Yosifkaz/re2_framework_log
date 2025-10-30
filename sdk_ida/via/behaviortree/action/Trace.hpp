#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\Action.hpp"
#pragma pack(push, 1)
class via::behaviortree::action::Trace : public via::behaviortree::Action {
public:
    class TraceType__ {
    }; // Size: 0x0

    class TraceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x28];
}; // Size: 0x40
#pragma pack(pop)

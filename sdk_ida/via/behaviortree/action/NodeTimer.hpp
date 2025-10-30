#pragma once
#include "..\Action.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::behaviortree::action::NodeTimer : public via::behaviortree::Action {
public:
    class Unit__ {
    }; // Size: 0x0

    class Unit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_18[0x10];
}; // Size: 0x28
#pragma pack(pop)

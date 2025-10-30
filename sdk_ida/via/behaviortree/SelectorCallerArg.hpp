#pragma once
#include ".\ContentArg.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::behaviortree::SelectorCallerArg : public via::behaviortree::ContentArg {
public:
    class EventType__ {
    }; // Size: 0x0

    class EventType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_28[0x18];
}; // Size: 0x40
#pragma pack(pop)

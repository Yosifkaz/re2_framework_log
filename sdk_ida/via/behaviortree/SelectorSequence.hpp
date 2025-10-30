#pragma once
#include ".\Selector.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::behaviortree::SelectorSequence : public via::behaviortree::Selector {
public:
    class RunType__ {
    }; // Size: 0x0

    class RunType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_28[0x10];
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include ".\SelectorCaller.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::behaviortree::SelectorCallerChildNodeEnd : public via::behaviortree::SelectorCaller {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)

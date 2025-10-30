#pragma once
#include ".\Structure.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::JointSetting : public via::motion::Structure {
public:
    class PriorityLoadTarget__ {
    }; // Size: 0x0

    class PriorityLoadTarget : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    char pad_30[0x18];
}; // Size: 0x48
#pragma pack(pop)

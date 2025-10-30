#pragma once
#include "..\..\System\Enum.hpp"
#include ".\HansoftDataBase.hpp"
#pragma pack(push, 1)
class via::hansoft::HansoftTask : public via::hansoft::HansoftDataBase {
public:
    class TaskStatus__ {
    }; // Size: 0x0

    class TaskStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x60];
}; // Size: 0x70
#pragma pack(pop)

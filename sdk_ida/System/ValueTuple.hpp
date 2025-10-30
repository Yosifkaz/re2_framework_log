#pragma once
#include ".\ValueType.hpp"
#pragma pack(push, 1)
class System::ValueTuple : public System::ValueType {
    char pad_10[0x1];
}; // Size: 0x11
#pragma pack(pop)

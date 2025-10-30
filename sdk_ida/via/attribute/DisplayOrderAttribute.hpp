#pragma once
#include ".\DevelopAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::DisplayOrderAttribute : public via::attribute::DevelopAttribute {
public:
    int32_t _Order; // 0x10
    char pad_14[0x4];
    System::String* _Group; // 0x18
}; // Size: 0x20
#pragma pack(pop)

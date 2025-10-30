#pragma once
#include ".\DevelopAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::GroupAttribute : public via::attribute::DevelopAttribute {
public:
    System::String* _groupName; // 0x10
    uint32_t _rank; // 0x18
    int32_t _placement; // 0x1c
    int32_t _uiStyle; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include ".\DevelopAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::DynamicBrowsableAttribute : public via::attribute::DevelopAttribute {
public:
    System::String* _source; // 0x10
    bool _compare; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)

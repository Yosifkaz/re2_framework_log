#pragma once
#include ".\DevelopAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::FsmDisplayNameAttribute : public via::attribute::DevelopAttribute {
public:
    System::String* mDisplayName; // 0x10
}; // Size: 0x18
#pragma pack(pop)

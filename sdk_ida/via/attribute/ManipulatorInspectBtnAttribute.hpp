#pragma once
#include ".\DevelopAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::ManipulatorInspectBtnAttribute : public via::attribute::DevelopAttribute {
public:
    System::String* mAccessPropertyName; // 0x10
    bool mDelaySync; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)

#pragma once
#include ".\ClipDefaultSetValueAttribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::StringClipDefaultSetValueAttribute : public via::attribute::ClipDefaultSetValueAttribute {
public:
    System::String* _Value; // 0x10
}; // Size: 0x18
#pragma pack(pop)

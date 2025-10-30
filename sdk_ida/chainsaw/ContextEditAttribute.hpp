#pragma once
#include "..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ContextEditAttribute : public System::Attribute {
public:
    System::String* PropertyName; // 0x10
    System::String* DefaultValue; // 0x18
}; // Size: 0x20
#pragma pack(pop)

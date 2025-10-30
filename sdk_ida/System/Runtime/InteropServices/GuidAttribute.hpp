#pragma once
#include "..\..\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class System::Runtime::InteropServices::GuidAttribute : public System::Attribute {
public:
    System::String* _Val; // 0x10
}; // Size: 0x18
#pragma pack(pop)

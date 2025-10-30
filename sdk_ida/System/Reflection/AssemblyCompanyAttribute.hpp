#pragma once
#include "..\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class System::Reflection::AssemblyCompanyAttribute : public System::Attribute {
public:
    System::String* _Company; // 0x10
}; // Size: 0x18
#pragma pack(pop)

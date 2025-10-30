#pragma once
#include "..\..\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class System::Runtime::Versioning::TargetFrameworkAttribute : public System::Attribute {
public:
    System::String* mFrameworkName; // 0x10
    System::String* mFrameworkDisplayName; // 0x18
}; // Size: 0x20
#pragma pack(pop)

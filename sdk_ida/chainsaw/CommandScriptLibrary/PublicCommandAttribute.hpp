#pragma once
#include "..\..\System\Attribute.hpp"
class System::Type;
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::PublicCommandAttribute : public System::Attribute {
public:
    System::Type* Type; // 0x10
    System::String* Command; // 0x18
    System::String* Alias; // 0x20
    bool NeedConvert; // 0x28
    bool IncludeBaseType; // 0x29
    char pad_2a[0x6];
}; // Size: 0x30
#pragma pack(pop)

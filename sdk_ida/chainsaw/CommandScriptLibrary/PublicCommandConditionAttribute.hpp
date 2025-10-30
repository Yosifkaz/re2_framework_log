#pragma once
#include "..\..\System\Attribute.hpp"
class System::Type;
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::PublicCommandConditionAttribute : public System::Attribute {
public:
    System::Type* Type; // 0x10
    System::String* Command; // 0x18
    bool ToolCall; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)

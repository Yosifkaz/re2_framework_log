#pragma once
#include "..\..\System\Attribute.hpp"
class System::Type;
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::PublicCommandOrderAttribute : public System::Attribute {
public:
    System::Type* Type; // 0x10
    System::String* Command; // 0x18
    bool HasCondition; // 0x20
    bool HasAction; // 0x21
    bool ToolCall; // 0x22
    char pad_23[0x5];
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::PublicCommandCommentAttribute : public System::Attribute {
public:
    System::String* Comment; // 0x10
}; // Size: 0x18
#pragma pack(pop)

#pragma once
#include "..\..\System\Attribute.hpp"
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::PublicCommandArgsAttribute : public System::Attribute {
public:
    int32_t Index; // 0x10
}; // Size: 0x14
#pragma pack(pop)

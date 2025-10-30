#pragma once
#include ".\CommonExecuteCommand.hpp"
class System::String;
class chainsaw::BoolValue;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdSetFlag : public chainsaw::CommandScriptLibrary::CommonExecuteCommand {
public:
    System::String* _FlagName_k__BackingField; // 0xa0
    bool _Flag_k__BackingField; // 0xa8
    char pad_a9[0x7];
    chainsaw::BoolValue* FlagValue; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

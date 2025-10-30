#pragma once
#include ".\CommonExecuteCommand.hpp"
class System::String;
class chainsaw::IntValue;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdSetVariableS32 : public chainsaw::CommandScriptLibrary::CommonExecuteCommand {
public:
    System::String* _VariableName_k__BackingField; // 0xa0
    int32_t _Value_k__BackingField; // 0xa8
    char pad_ac[0x4];
    chainsaw::IntValue* IntValue; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

#pragma once
#include ".\CommonExecuteCommand.hpp"
class System::String;
class chainsaw::FloatValue;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdSetVariableF32 : public chainsaw::CommandScriptLibrary::CommonExecuteCommand {
public:
    System::String* _VariableName_k__BackingField; // 0xa0
    float _Value_k__BackingField; // 0xa8
    char pad_ac[0x4];
    chainsaw::FloatValue* FloatValue; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

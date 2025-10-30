#pragma once
#include ".\CommonExecuteCommand.hpp"
class System::String;
class chainsaw::BoolValue;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdSwitchFlag : public chainsaw::CommandScriptLibrary::CommonExecuteCommand {
public:
    System::String* _FlagName_k__BackingField; // 0xa0
    chainsaw::BoolValue* FlagValue; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

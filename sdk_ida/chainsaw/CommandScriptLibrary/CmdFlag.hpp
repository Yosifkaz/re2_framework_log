#pragma once
#include ".\CommonConditionCommand.hpp"
class chainsaw::BoolValue;
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdFlag : public chainsaw::CommandScriptLibrary::CommonConditionCommand {
public:
    System::String* _FlagName_k__BackingField; // 0xb8
    chainsaw::BoolValue* FlagValue; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)

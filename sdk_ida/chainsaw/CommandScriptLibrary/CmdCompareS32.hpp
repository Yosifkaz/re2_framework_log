#pragma once
#include ".\CommonConditionCommand.hpp"
class System::String;
class chainsaw::IntValue;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdCompareS32 : public chainsaw::CommandScriptLibrary::CommonConditionCommand {
public:
    System::String* _VariableName_k__BackingField; // 0xb8
    int32_t _Value_k__BackingField; // 0xc0
    int32_t _CompareType_k__BackingField; // 0xc4
    chainsaw::IntValue* IntValue; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)

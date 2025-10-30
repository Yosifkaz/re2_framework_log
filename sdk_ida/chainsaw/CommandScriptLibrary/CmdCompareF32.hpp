#pragma once
#include ".\CommonConditionCommand.hpp"
class chainsaw::FloatValue;
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdCompareF32 : public chainsaw::CommandScriptLibrary::CommonConditionCommand {
public:
    System::String* _VariableName_k__BackingField; // 0xb8
    float _Value_k__BackingField; // 0xc0
    int32_t _CompareType_k__BackingField; // 0xc4
    chainsaw::FloatValue* FloatValue; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)

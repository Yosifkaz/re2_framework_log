#pragma once
#include "..\CommandScriptLibrary\CommonConditionCommand.hpp"
class System::String;
class chainsaw::FloatValue;
class chainsaw::CommandScriptLibrary::InternalTimer;
#pragma pack(push, 1)
class chainsaw::ThinkScriptLibrary::CmdRandomTimer : public chainsaw::CommandScriptLibrary::CommonConditionCommand {
public:
    System::String* _VariableNameMin_k__BackingField; // 0xb8
    System::String* _VariableNameMax_k__BackingField; // 0xc0
    chainsaw::FloatValue* MinValue; // 0xc8
    chainsaw::FloatValue* MaxValue; // 0xd0
    float Time; // 0xd8
    char pad_dc[0x4];
    chainsaw::CommandScriptLibrary::InternalTimer* _Timer_k__BackingField; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)

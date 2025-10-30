#pragma once
#include ".\CommonExecuteCommand.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdTable : public chainsaw::CommandScriptLibrary::CommonExecuteCommand {
public:
    System::String* _TableName_k__BackingField; // 0xa0
    bool _WaitBreak_k__BackingField; // 0xa8
    char pad_a9[0x7];
}; // Size: 0xb0
#pragma pack(pop)

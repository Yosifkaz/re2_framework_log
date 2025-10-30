#pragma once
#include ".\CommonExecuteCommand.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdTableStay : public chainsaw::CommandScriptLibrary::CommonExecuteCommand {
public:
    System::String* _TableName_k__BackingField; // 0xa0
    System::String* _StayTableName_k__BackingField; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

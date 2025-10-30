#pragma once
#include ".\ExecuteCommand.hpp"
class System::String;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::ThinkScriptLibrary::CmdWayPoint : public chainsaw::ThinkScriptLibrary::ExecuteCommand {
public:
    System::String* _KeyName_k__BackingField; // 0xa0
    chainsaw::NameHash* KeyNameHash; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

#pragma once
#include ".\PublicCommandBase.hpp"
class chainsaw::CommandScriptLibrary::CmdChain;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::PublicConditionCommandBase : public chainsaw::CommandScriptLibrary::PublicCommandBase {
public:
    bool _IsNextNot_k__BackingField; // 0x18
    char pad_19[0x7];
    chainsaw::CommandScriptLibrary::CmdChain* _CmdChain_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)

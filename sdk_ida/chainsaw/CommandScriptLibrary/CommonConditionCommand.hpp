#pragma once
#include ".\ConditionCommandBase.hpp"
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CommonConditionCommand : public chainsaw::CommandScriptLibrary::ConditionCommandBase {
    char pad_b0[0x8];
}; // Size: 0xb8
#pragma pack(pop)

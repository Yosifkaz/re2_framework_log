#pragma once
#include ".\CommonConditionCommand.hpp"
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdRandomCondition : public chainsaw::CommandScriptLibrary::CommonConditionCommand {
public:
    uint32_t _Rand_k__BackingField; // 0xb8
    uint32_t _RandValue; // 0xbc
}; // Size: 0xc0
#pragma pack(pop)

#pragma once
#include ".\CommonConditionCommand.hpp"
class chainsaw::CommandScriptLibrary::InternalTimer;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdTimer : public chainsaw::CommandScriptLibrary::CommonConditionCommand {
public:
    float _Time_k__BackingField; // 0xb8
    char pad_bc[0x4];
    chainsaw::CommandScriptLibrary::InternalTimer* _Timer_k__BackingField; // 0xc0
    uint32_t _FrameCount; // 0xc8
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)

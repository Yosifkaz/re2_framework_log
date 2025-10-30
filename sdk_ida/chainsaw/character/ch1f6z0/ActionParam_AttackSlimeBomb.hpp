#pragma once
#include ".\ActionParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionParam_AttackSlimeBomb : public chainsaw::character::ch1f6z0::ActionParamBase {
public:
    int32_t _ReadyMoveCount; // 0x18
    float _ShellDistance; // 0x1c
    float _AttackTime; // 0x20
}; // Size: 0x24
#pragma pack(pop)

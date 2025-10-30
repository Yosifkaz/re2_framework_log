#pragma once
#include ".\PlayerCondition_CheckUserVariable.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCondition_CheckBehaviorTreeUserVariable : public chainsaw::PlayerCondition_CheckUserVariable {
public:
    uint32_t _UserVariableHash; // 0x28
}; // Size: 0x2c
#pragma pack(pop)

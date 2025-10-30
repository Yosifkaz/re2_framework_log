#pragma once
#include ".\EnemyGroupInstructionInfoBase.hpp"
#pragma pack(push, 1)
class chainsaw::GroupInstructionInfo_RequestNPCTarget : public chainsaw::EnemyGroupInstructionInfoBase {
public:
    int32_t targetType; // 0x14
    int32_t tacticsType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)

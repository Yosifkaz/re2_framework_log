#pragma once
#include ".\EnemyGroupInstructionInfoBase.hpp"
#pragma pack(push, 1)
class chainsaw::GroupInstructionInfo_CallParasite : public chainsaw::EnemyGroupInstructionInfoBase {
public:
    int32_t callState; // 0x14
}; // Size: 0x18
#pragma pack(pop)

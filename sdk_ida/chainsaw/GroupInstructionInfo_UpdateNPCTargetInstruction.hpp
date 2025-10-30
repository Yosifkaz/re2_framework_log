#pragma once
#include ".\EnemyGroupInstructionInfoBase.hpp"
class chainsaw::character::ch1c0z0::group::InstructionInfo;
#pragma pack(push, 1)
class chainsaw::GroupInstructionInfo_UpdateNPCTargetInstruction : public chainsaw::EnemyGroupInstructionInfoBase {
public:
    char pad_14[0x4];
    chainsaw::character::ch1c0z0::group::InstructionInfo* info; // 0x18
}; // Size: 0x20
#pragma pack(pop)

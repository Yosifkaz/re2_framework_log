#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::character::ch1c0z0::group::InstructionInfo;
#pragma pack(push, 1)
class chainsaw::Ch1c0GroupInfoHolder : public chainsaw::AppObjectBase {
public:
    int32_t groupMemberID; // 0x10
    int32_t groupGuestID; // 0x14
    int32_t groupMoveType; // 0x18
    char pad_1c[0x4];
    chainsaw::character::ch1c0z0::group::InstructionInfo* groupInstructionInfo; // 0x20
    int32_t _TargetableNPCType_k__BackingField; // 0x28
    int32_t _TargetNPCType; // 0x2c
}; // Size: 0x30
#pragma pack(pop)

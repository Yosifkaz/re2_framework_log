#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyGroupInstructionInfoBase.hpp"
#pragma pack(push, 1)
class chainsaw::GroupInstructionInfo_RestraintTarget : public chainsaw::EnemyGroupInstructionInfoBase {
public:
    char pad_14[0xc];
    via::vec3 memberPos; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)

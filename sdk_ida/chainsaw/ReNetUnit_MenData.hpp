#pragma once
#include ".\ReNetUnitBase.hpp"
#pragma pack(push, 1)
class chainsaw::ReNetUnit_MenData : public chainsaw::ReNetUnitBase {
public:
    int32_t _DefeatCount_k__BackingField; // 0x10
    int32_t _AttackedCount_k__BackingField; // 0x14
    int32_t _MissShotCount_k__BackingField; // 0x18
}; // Size: 0x1c
#pragma pack(pop)

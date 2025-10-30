#pragma once
#include ".\ReNetUnitBase.hpp"
#pragma pack(push, 1)
class chainsaw::ReNetUnit_WomenData : public chainsaw::ReNetUnitBase {
public:
    int32_t _RescueSuccessCount_k__BackingField; // 0x10
    int32_t _RescueFailureCount_k__BackingField; // 0x14
    int32_t _CraneDefeatCount_k__BackingField; // 0x18
    int32_t _AttackedCount_k__BackingField; // 0x1c
    int32_t _MissShotCount_k__BackingField; // 0x20
}; // Size: 0x24
#pragma pack(pop)

#pragma once
#include ".\LevelInWeapon.hpp"
#pragma pack(push, 1)
class chainsaw::LimitBreakLevelInWeapon : public chainsaw::LevelInWeapon {
public:
    int32_t _LimitBreakCustomCategory; // 0x14
}; // Size: 0x18
#pragma pack(pop)

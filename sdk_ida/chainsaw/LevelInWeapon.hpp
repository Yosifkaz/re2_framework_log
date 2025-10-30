#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::LevelInWeapon : public chainsaw::AppObjectBase {
public:
    int32_t _NowLevel; // 0x10
}; // Size: 0x14
#pragma pack(pop)

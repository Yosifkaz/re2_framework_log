#pragma once
#include ".\ReNetUnitBase.hpp"
#pragma pack(push, 1)
class chainsaw::ReNetUnit_HookShotData : public chainsaw::ReNetUnitBase {
public:
    int32_t _moveCount; // 0x10
    float _moveDistance; // 0x14
    int32_t _meleeCount; // 0x18
    int32_t _shieldCount; // 0x1c
}; // Size: 0x20
#pragma pack(pop)

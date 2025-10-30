#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionMirageMoveWall : public chainsaw::GmOption {
public:
    int32_t _WallMoveType; // 0x50
    float _Dist; // 0x54
    int32_t _MoveEaseType; // 0x58
    float _MoveTime; // 0x5c
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include ".\WindBase.hpp"
class chainsaw::cBombWind;
#pragma pack(push, 1)
class chainsaw::BombWind : public chainsaw::WindBase {
public:
    chainsaw::cBombWind* _Wind; // 0x50
}; // Size: 0x58
#pragma pack(pop)

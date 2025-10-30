#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionLaserTrap : public chainsaw::GmOption {
public:
    int32_t _LaserType; // 0x50
}; // Size: 0x54
#pragma pack(pop)

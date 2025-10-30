#pragma once
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionDrillTrap : public chainsaw::GmOption {
public:
    float SpeedPerSec; // 0x50
    float TargetPosZ; // 0x54
}; // Size: 0x58
#pragma pack(pop)

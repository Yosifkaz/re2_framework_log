#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmFallingFloorTrap2;
#pragma pack(push, 1)
class chainsaw::GmFallingFloorTrap2_FloorUnit : public chainsaw::AppBehaviorBase {
public:
    float _TimerPl; // 0x50
    char pad_54[0x4];
    chainsaw::PortrayalSettings* _Port; // 0x58
    chainsaw::GmFallingFloorTrap2* _Gm; // 0x60
}; // Size: 0x68
#pragma pack(pop)

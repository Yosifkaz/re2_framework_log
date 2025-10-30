#pragma once
#include ".\GmQTELaserTrap2.hpp"
class via::GameObject;
class chainsaw::GmOptionQTELaserTrap3;
#pragma pack(push, 1)
class chainsaw::GmQTELaserTrap3 : public chainsaw::GmQTELaserTrap2 {
public:
    via::GameObject* _Laser2; // 0x150
    bool _IsStartActionSign; // 0x158
    char pad_159[0x7];
    chainsaw::GmOptionQTELaserTrap3* _Option3; // 0x160
}; // Size: 0x168
#pragma pack(pop)

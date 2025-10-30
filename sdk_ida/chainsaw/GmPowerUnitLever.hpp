#pragma once
#include ".\GmLever.hpp"
class chainsaw::GmBase;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmPowerUnitLever : public chainsaw::GmLever {
public:
    chainsaw::GmBase* _PowerUnit; // 0xd8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)

#pragma once
#include ".\Ch1c0z0BodyHitDriver.hpp"
class chainsaw::Ch1c0z0BodyUpdater_Mercenaries;
class chainsaw::Ch1c0z0HeadUpdater_Mercenaries;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BodyHitDriver_MC : public chainsaw::Ch1c0z0BodyHitDriver {
public:
    chainsaw::Ch1c0z0BodyUpdater_Mercenaries* _Body_k__BackingField; // 0x100
    chainsaw::Ch1c0z0HeadUpdater_Mercenaries* _Head_k__BackingField; // 0x108
}; // Size: 0x110
#pragma pack(pop)

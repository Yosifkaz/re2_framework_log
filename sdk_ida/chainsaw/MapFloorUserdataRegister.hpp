#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::MapFloorUserdata;
#pragma pack(push, 1)
class chainsaw::MapFloorUserdataRegister : public chainsaw::AppBehaviorBase {
public:
    chainsaw::MapFloorUserdata* _FloorUserdata; // 0x50
}; // Size: 0x58
#pragma pack(pop)

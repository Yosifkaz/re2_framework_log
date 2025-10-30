#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::CastResult;
class chainsaw::DynamicsCastRayResult;
#pragma pack(push, 1)
class chainsaw::ShellCastResult : public chainsaw::AppObjectBase {
public:
    chainsaw::CastResult* Terrain; // 0x10
    chainsaw::CastResult* Damage; // 0x18
    chainsaw::DynamicsCastRayResult* Dynamics; // 0x20
}; // Size: 0x28
#pragma pack(pop)

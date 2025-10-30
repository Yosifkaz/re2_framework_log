#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1d0z0HeadUpdater.hpp"
class chainsaw::AsyncCastRay;
class chainsaw::Ch1d0z0Cp11HearingArea;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0HeadUpdater_CP11 : public chainsaw::Ch1d0z0HeadUpdater {
public:
    via::vec3 _PrevPosition; // 0x550
    char pad_56c[0x4];
    chainsaw::AsyncCastRay* _AsyncCastRayFrontTerrain; // 0x570
    chainsaw::Timer* _AttackRageDashStartWallHitTimer_k__BackingField; // 0x578
}; // Size: 0x580
#pragma pack(pop)

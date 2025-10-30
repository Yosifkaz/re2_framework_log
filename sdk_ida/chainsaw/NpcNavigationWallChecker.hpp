#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::AsyncCastRays;
#pragma pack(push, 1)
class chainsaw::NpcNavigationWallChecker : public chainsaw::AppObjectBase {
public:
    class CheckResult : public via::clr::ManagedObject {
    public:
        bool IsHit; // 0x10
        char pad_11[0x3];
        float Distance; // 0x14
        char pad_18[0x8];
        via::vec3 Contact; // 0x20
        char pad_3c[0x4];
        via::vec3 Direction; // 0x40
    }; // Size: 0x5c

    via::vec3 Offset; // 0x10
    char pad_2c[0x4];
    chainsaw::AsyncCastRays* _CastRayLeft; // 0x30
    chainsaw::AsyncCastRays* _CastRayRight; // 0x38
}; // Size: 0x40
#pragma pack(pop)

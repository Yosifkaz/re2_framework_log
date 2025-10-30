#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::AntiAircraftGunBarrel;
#pragma pack(push, 1)
class chainsaw::AntiAircraftGunBarrelController : public chainsaw::AppObjectBase {
public:
    class Barrel : public via::clr::ManagedObject {
    public:
        chainsaw::AntiAircraftGunBarrel* _GunComponent; // 0x10
        float _DelayCounter; // 0x18
        float _Delay; // 0x1c
        int32_t _FireCount; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class Barrel__ {
    }; // Size: 0x0

    class BarrelParams__ {
    }; // Size: 0x0

    class BarrelParams : public via::clr::ManagedObject {
    public:
        float _DelayTime; // 0x10
    }; // Size: 0x14

    chainsaw::AntiAircraftGunBarrelController::BarrelParams__* _BarrelParms; // 0x10
    bool _IsFire; // 0x18
    char pad_19[0x7];
    chainsaw::AntiAircraftGunBarrelController::Barrel__* _Barrels; // 0x20
    float _SecondFireDelayTime; // 0x28
    int32_t _BulletCount; // 0x2c
}; // Size: 0x30
#pragma pack(pop)

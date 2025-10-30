#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmAntiAircraftGunParamUserData::WeaponParam_;
#pragma pack(push, 1)
class chainsaw::GmAntiAircraftGunParamUserData : public chainsaw::AppUserdataBase {
public:
    class AntiAircraftGunParam : public chainsaw::AppObjectBase {
    public:
        int32_t HP; // 0x10
        int32_t BreakSignHP; // 0x14
    }; // Size: 0x18

    class WeaponParam : public chainsaw::AppObjectBase {
    public:
        int32_t WeaponID; // 0x10
        float ImpactRate; // 0x14
    }; // Size: 0x18

    class WeaponParam__ {
    }; // Size: 0x0

    class WeaponParams : public chainsaw::AppObjectBase {
    public:
        float ImpactRateDefault; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::GmAntiAircraftGunParamUserData::WeaponParam_* Params; // 0x18
    }; // Size: 0x20

    chainsaw::GmAntiAircraftGunParamUserData::AntiAircraftGunParam* GunParam; // 0x20
    chainsaw::GmAntiAircraftGunParamUserData::WeaponParams* WeaponParameter; // 0x28
}; // Size: 0x30
#pragma pack(pop)

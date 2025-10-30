#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::WeaponStructureParam : public chainsaw::AppObjectBase {
public:
    class ReloadType__ {
    }; // Size: 0x0

    class ShootType__ {
    }; // Size: 0x0

    class ReloadType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShootType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t TypeOfReload; // 0x10
    int32_t TypeOfShoot; // 0x14
    int32_t ReloadNum; // 0x18
    float _ReloadSpeedRate; // 0x1c
    System::Int32__* _ReloadParts; // 0x20
    System::Int32__* _NoAmmoPartsOff; // 0x28
    float _RapidSpeed; // 0x30
    float _RapidBaseFrame; // 0x34
    float _PumpActionRapidSpeed; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)

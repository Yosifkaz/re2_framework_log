#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\Range_.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0DropWeaponUserdata : public chainsaw::AppUserdataBase {
public:
    class Velocity : public via::clr::ManagedObject {
    public:
        via::Range _RisingVelocity; // 0x10
        char pad_28[0x8];
        bool _IsDetailAngularVelocity; // 0x30
        char pad_31[0x3];
        System::Nullable_1_via::Range_ _RamdomAngularVelocityAxisPlusX; // 0x34
        char pad_60[0x4];
        System::Nullable_1_via::Range_ _RamdomAngularVelocityAxisPlusZ; // 0x64
        char pad_90[0xc];
    }; // Size: 0x9c

    float _GravityFactor; // 0x20
    char pad_24[0x4];
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _Default; // 0x28
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _Damage; // 0x30
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _PartsBreak; // 0x38
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _Grapple; // 0x40
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _Dead; // 0x48
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _Parasite; // 0x50
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _Parry; // 0x58
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _ShootDown; // 0x60
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _StingPlayer; // 0x68
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _GrappleMolotov; // 0x70
    chainsaw::Ch1c0DropWeaponUserdata::Velocity* _BlockTerrainDrop; // 0x78
    float _TerrainAdjustDistance; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)

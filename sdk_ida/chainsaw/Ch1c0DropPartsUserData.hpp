#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::EnemyDropPartsID__;
class System::String;
#pragma pack(push, 1)
class chainsaw::Ch1c0DropPartsUserData : public chainsaw::AppUserdataBase {
public:
    class DropData : public via::clr::ManagedObject {
    public:
        chainsaw::EnemyDropPartsID__* _IDList; // 0x10
        System::String* _Comment; // 0x18
        float _BlowRate; // 0x20
        System::Nullable_1_System::Single_ _AngleRand; // 0x24
    }; // Size: 0x3c

    class DropData__ {
    }; // Size: 0x0

    class WeaponData : public via::clr::ManagedObject {
    public:
        int32_t _Category; // 0x10
        float _BlowRate; // 0x14
    }; // Size: 0x18

    class WeaponData__ {
    }; // Size: 0x0

    float _DefaultBlowPower; // 0x20
    char pad_24[0x4];
    chainsaw::Ch1c0DropPartsUserData::DropData__* _DataList; // 0x28
    chainsaw::Ch1c0DropPartsUserData::WeaponData__* _WeaponList; // 0x30
}; // Size: 0x38
#pragma pack(pop)

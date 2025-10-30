#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::RailCarDamageParamData::WeaponInfo::WeaponData::Data_;
class System::String;
class System::Collections::Generic::List_1_chainsaw::RailCarDamageParamData::DamageMeshInfo_;
class System::Collections::Generic::List_1_chainsaw::RailCarDamageParamData::WeaponInfo::WeaponData_;
#pragma pack(push, 1)
class chainsaw::RailCarDamageParamData : public chainsaw::AppUserdataBase {
public:
    class WeaponInfo : public chainsaw::AppObjectBase {
    public:
        class WeaponData : public chainsaw::AppObjectBase {
        public:
            class Data : public chainsaw::AppObjectBase {
            public:
                chainsaw::NameHash* _AttacKkeyNameHash; // 0x10
                int32_t _Damage; // 0x18
                char pad_1c[0x4];
            }; // Size: 0x20

            class Data__ {
            }; // Size: 0x0

            class __c__DisplayClass15_0 {
            public:
                char pad_0[0x10];
                uint32_t hash; // 0x10
            }; // Size: 0x14

            int32_t _WeaponID; // 0x10
            int32_t _DafultDamage; // 0x14
            System::Collections::Generic::List_1_chainsaw::RailCarDamageParamData::WeaponInfo::WeaponData::Data_* _DamageList; // 0x18
        }; // Size: 0x20

        class WeaponData__ {
        }; // Size: 0x0

        class __c__DisplayClass10_0 {
        public:
            char pad_0[0x10];
            int32_t id; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::RailCarDamageParamData::WeaponInfo::WeaponData_* _List; // 0x10
        chainsaw::RailCarDamageParamData::WeaponInfo::WeaponData* _Drum; // 0x18
    }; // Size: 0x20

    class DamageMeshInfo : public chainsaw::AppObjectBase {
    public:
        System::String* Name; // 0x10
        float Percent; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class DamageMeshInfo__ {
    }; // Size: 0x0

    int32_t _BarricadeDamage; // 0x20
    char pad_24[0x4];
    chainsaw::RailCarDamageParamData::WeaponInfo* _Weapon; // 0x28
    System::Collections::Generic::List_1_chainsaw::RailCarDamageParamData::DamageMeshInfo_* _DamageMeshInfoList; // 0x30
}; // Size: 0x38
#pragma pack(pop)

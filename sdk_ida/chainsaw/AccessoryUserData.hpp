#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::AccessoryUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _Id; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
        via::Prefab* _EnhancedPrefab; // 0x20
        bool _DispOff_Head; // 0x28
        bool _DipsOff_Hair; // 0x29
        bool _DipsOff_Hat; // 0x2a
        char pad_2b[0x5];
        chainsaw::AccessoryUserData::EquipData* _EquipData; // 0x30
        chainsaw::AccessoryUserData::CharacterEquipData__* _CharacterEquipDatas; // 0x38
    }; // Size: 0x40

    class Data__ {
    }; // Size: 0x0

    class EquipData : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _Joint; // 0x10
        char pad_18[0x8];
        via::vec3 _OffsetPosition; // 0x20
        char pad_3c[0x4];
        bool _ArmorSettings; // 0x40
        char pad_41[0xf];
        via::vec3 _ArmorOffsetPosition; // 0x50
        char pad_6c[0x14];
    }; // Size: 0x80

    class CharacterEquipData : public chainsaw::AccessoryUserData::EquipData {
    public:
    }; // Size: 0x80

    class CharacterEquipData__ {
    }; // Size: 0x0

    chainsaw::AccessoryUserData::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::Int32__;
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::CostumePresetUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        class PrefabData : public chainsaw::AppObjectBase {
        public:
            uint32_t _Key; // 0x10
            char pad_14[0x4];
            via::Prefab* _Prefab; // 0x18
            System::Int32__* _InitialPartsOffList; // 0x20
            bool _IgnoreStrandsRequirement; // 0x28
            char pad_29[0x7];
        }; // Size: 0x30

        class PrefabData__ {
        }; // Size: 0x0

        uint32_t _ID; // 0x10
        char pad_14[0x4];
        chainsaw::CostumePresetUserData::Data::PrefabData__* _PrefabTable; // 0x18
        chainsaw::CostumePresetUserData::Data::PrefabData__* _AdditionalTable; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::CostumePresetUserData::Data__* _DataTable; // 0x20
    bool _RequiresStrands; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)

#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::WeaponItemDefinition;
class chainsaw::ItemDefiniition;
#pragma pack(push, 1)
class chainsaw::ItemDefinitionUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        chainsaw::ItemDefiniition* _ItemDefineData; // 0x18
        chainsaw::WeaponItemDefinition* _WeaponDefineData; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::ItemDefinitionUserData::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)

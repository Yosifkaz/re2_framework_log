#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::KeyItemInventorySaveData;
class chainsaw::InventorySaveData;
class chainsaw::CharacterInitialSettings;
class chainsaw::TreasureInventorySaveData;
class chainsaw::UniqueInventorySaveData;
#pragma pack(push, 1)
class chainsaw::InventoryCatalogUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint32_t _Version_k__BackingField; // 0x10
        int32_t CharacterKindID; // 0x14
        chainsaw::InventorySaveData* InventoryData; // 0x18
        chainsaw::KeyItemInventorySaveData* KeyInventorySaveData; // 0x20
        chainsaw::TreasureInventorySaveData* TreasureInventorySaveData; // 0x28
        chainsaw::UniqueInventorySaveData* UniqueInventorySaveData; // 0x30
        chainsaw::CharacterInitialSettings* CharacterData; // 0x38
    }; // Size: 0x40

    class Data__ {
    }; // Size: 0x0

    uint32_t _Version_k__BackingField; // 0x20
    int32_t _PTAS; // 0x24
    int32_t _SpinelCount; // 0x28
    char pad_2c[0x4];
    chainsaw::InventoryCatalogUserData::Data__* _Datas; // 0x30
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::InventorySaveData;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2StageItemUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint32_t _Version_k__BackingField; // 0x10
        int32_t CharacterKindID; // 0x14
        chainsaw::InventorySaveData* InventoryData; // 0x18
    }; // Size: 0x20

    uint32_t _Version_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::InventorySaveData* InventoryData; // 0x28
}; // Size: 0x30
#pragma pack(pop)

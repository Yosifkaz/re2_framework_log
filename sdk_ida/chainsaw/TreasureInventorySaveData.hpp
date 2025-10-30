#pragma once
#include ".\InventorySaveDataBase.hpp"
class chainsaw::TreasureInventoryItemSaveData__;
#pragma pack(push, 1)
class chainsaw::TreasureInventorySaveData : public chainsaw::InventorySaveDataBase {
public:
    chainsaw::TreasureInventoryItemSaveData__* Items; // 0x30
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include ".\InventorySaveDataBase.hpp"
class chainsaw::InventoryShortcutSaveData__;
class chainsaw::InventorySizeSaveData;
class chainsaw::InventoryActiveShortcutSaveData__;
class chainsaw::InventoryItemSaveData__;
class chainsaw::InventoryEquipSaveData__;
#pragma pack(push, 1)
class chainsaw::InventorySaveData : public chainsaw::InventorySaveDataBase {
public:
    chainsaw::InventorySizeSaveData* InventorySize; // 0x30
    chainsaw::InventoryItemSaveData__* InventoryItems; // 0x38
    chainsaw::InventoryEquipSaveData__* EquipInfos; // 0x40
    chainsaw::InventoryShortcutSaveData__* ShortcutInfos; // 0x48
    chainsaw::InventoryActiveShortcutSaveData__* ActiveShortcutInfos; // 0x50
}; // Size: 0x58
#pragma pack(pop)

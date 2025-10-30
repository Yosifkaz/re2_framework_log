#pragma once
#include ".\InventorySaveDataBase.hpp"
class chainsaw::KeyItemInventoryItemSaveData__;
#pragma pack(push, 1)
class chainsaw::KeyItemInventorySaveData : public chainsaw::InventorySaveDataBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::KeyItemInventoryItemSaveData__* Items; // 0x30
}; // Size: 0x38
#pragma pack(pop)

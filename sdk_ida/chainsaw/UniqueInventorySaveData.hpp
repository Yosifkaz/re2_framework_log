#pragma once
#include ".\InventorySaveDataBase.hpp"
class chainsaw::UniqueInventoryItemSaveData__;
#pragma pack(push, 1)
class chainsaw::UniqueInventorySaveData : public chainsaw::InventorySaveDataBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::UniqueInventoryItemSaveData__* Items; // 0x30
}; // Size: 0x38
#pragma pack(pop)

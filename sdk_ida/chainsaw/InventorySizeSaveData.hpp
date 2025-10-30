#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InventorySizeSaveData : public chainsaw::AppObjectBase {
public:
    int32_t CurrInventorySize; // 0x10
}; // Size: 0x14
#pragma pack(pop)

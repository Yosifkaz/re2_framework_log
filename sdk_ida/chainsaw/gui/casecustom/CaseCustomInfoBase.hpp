#pragma once
#include "..\..\InventoryItemBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::casecustom::CaseCustomInfoBase : public chainsaw::InventoryItemBase {
public:
    int32_t _Rarity; // 0x30
}; // Size: 0x34
#pragma pack(pop)

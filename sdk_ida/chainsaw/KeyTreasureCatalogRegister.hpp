#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::InGameKeyTreasureOrderPriorityUserdata;
#pragma pack(push, 1)
class chainsaw::KeyTreasureCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::InGameKeyTreasureOrderPriorityUserdata* _InGameKeyTreasureOrderPriorityUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

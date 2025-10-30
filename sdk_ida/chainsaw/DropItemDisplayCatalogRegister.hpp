#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::DropItemCatalogUserData;
#pragma pack(push, 1)
class chainsaw::DropItemDisplayCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::DropItemCatalogUserData* _CatalogItems; // 0x58
}; // Size: 0x60
#pragma pack(pop)

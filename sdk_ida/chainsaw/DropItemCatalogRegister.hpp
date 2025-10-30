#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::DropItemSaveDataTableList__;
class CommonDropTableUserdataList;
#pragma pack(push, 1)
class chainsaw::DropItemCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::DropItemSaveDataTableList__* _Table; // 0x58
    chainsaw::RandomDrop::CommonDropTableUserdataList* _RandomDrop; // 0x60
}; // Size: 0x68
#pragma pack(pop)

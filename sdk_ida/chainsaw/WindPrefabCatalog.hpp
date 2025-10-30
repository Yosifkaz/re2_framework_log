#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::WindList;
#pragma pack(push, 1)
class chainsaw::WindPrefabCatalog : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::WindList* _WindList; // 0x58
}; // Size: 0x60
#pragma pack(pop)

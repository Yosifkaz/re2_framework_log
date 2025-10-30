#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ItemCombineDefinitionUserData;
#pragma pack(push, 1)
class chainsaw::ItemCombineDefinitionCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::ItemCombineDefinitionUserData* _ItemCombineDefinitionUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

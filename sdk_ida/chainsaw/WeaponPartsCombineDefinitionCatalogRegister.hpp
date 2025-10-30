#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::WeaponPartsCombineDefinitionUserdata;
class chainsaw::ItemIconUvs2030DefinitionUserdata;
#pragma pack(push, 1)
class chainsaw::WeaponPartsCombineDefinitionCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::WeaponPartsCombineDefinitionUserdata* _WeaponPartsCombineDefinitionUserdata; // 0x58
    chainsaw::ItemIconUvs2030DefinitionUserdata* _ItemIconUvs2030DefinitionUserdata; // 0x60
}; // Size: 0x68
#pragma pack(pop)

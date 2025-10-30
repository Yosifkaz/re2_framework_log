#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::WeaponCatalogUserData;
class chainsaw::WeaponEquipParamCatalogUserData;
#pragma pack(push, 1)
class chainsaw::WeaponCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::WeaponCatalogUserData* _WeaponCatalogUserData; // 0x58
    chainsaw::WeaponEquipParamCatalogUserData* _WeaponEquipParamCatalogUserData; // 0x60
}; // Size: 0x68
#pragma pack(pop)

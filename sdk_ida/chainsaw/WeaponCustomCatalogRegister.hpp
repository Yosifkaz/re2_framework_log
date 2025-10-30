#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::WeaponCustomUserdata;
class chainsaw::WeaponDetailCustomUserdata;
#pragma pack(push, 1)
class chainsaw::WeaponCustomCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::WeaponCustomUserdata* _WeaponCustomUserdata; // 0x58
    chainsaw::WeaponDetailCustomUserdata* _WeaponDetailCustomUserdata; // 0x60
}; // Size: 0x68
#pragma pack(pop)

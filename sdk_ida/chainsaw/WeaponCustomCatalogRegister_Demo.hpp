#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::WeaponCustomUserdata_Demo;
#pragma pack(push, 1)
class chainsaw::WeaponCustomCatalogRegister_Demo : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::WeaponCustomUserdata_Demo* _WeaponCustomUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

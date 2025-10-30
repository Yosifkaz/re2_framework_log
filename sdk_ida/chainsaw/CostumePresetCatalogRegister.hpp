#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::CostumePresetCatalogUserData;
#pragma pack(push, 1)
class chainsaw::CostumePresetCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::CostumePresetCatalogUserData* _CostumePresetCatalogUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::PlayerCostumeParameterUserdata;
#pragma pack(push, 1)
class chainsaw::PlayerCostumeParameterCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::PlayerCostumeParameterUserdata* _PlayerCostumeParameterUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

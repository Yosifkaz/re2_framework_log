#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ItemDefinitionUserData__;
#pragma pack(push, 1)
class chainsaw::ItemDefinitionCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::ItemDefinitionUserData__* _ItemDefinitionUserDatas; // 0x58
}; // Size: 0x60
#pragma pack(pop)

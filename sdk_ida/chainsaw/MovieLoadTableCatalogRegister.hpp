#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::MovieLoadTable;
#pragma pack(push, 1)
class chainsaw::MovieLoadTableCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::MovieLoadTable* _UserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::MovieGuiTable;
#pragma pack(push, 1)
class chainsaw::MovieGuiCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::MovieGuiTable* _UserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

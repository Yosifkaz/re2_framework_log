#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ShellCatalogUserData;
#pragma pack(push, 1)
class chainsaw::ShellCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::ShellCatalogUserData* _ShellCatalogUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

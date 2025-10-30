#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ShellDummyCatalogUserData;
#pragma pack(push, 1)
class chainsaw::ShellDummyCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::ShellDummyCatalogUserData* _ShellDummyCatalogUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::Ch1d2z0CatalogUserData;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0CatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::Ch1d2z0CatalogUserData* _Ch1d2z0CatalogUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

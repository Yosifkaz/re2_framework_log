#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::NetworkSettingUserdata;
#pragma pack(push, 1)
class chainsaw::NetworkSettingCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::NetworkSettingUserdata* _NetworkSettingUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::NetworkAdditionalSettingUserdata_MC;
#pragma pack(push, 1)
class chainsaw::NetworkAdditionalSettingCatalogRegister_MC : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::NetworkAdditionalSettingUserdata_MC* _NetworkAdditionalSettingUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

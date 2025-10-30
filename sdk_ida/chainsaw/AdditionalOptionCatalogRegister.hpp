#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::Cp1021OptionControlButtonGuiSettingUserdata;
class chainsaw::OptionSettingUserdata;
#pragma pack(push, 1)
class chainsaw::AdditionalOptionCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::Cp1021OptionControlButtonGuiSettingUserdata* _OptionControlButtonGuiSettingUserdata; // 0x58
    chainsaw::OptionSettingUserdata* _OverrideOptionSettingUserData; // 0x60
}; // Size: 0x68
#pragma pack(pop)

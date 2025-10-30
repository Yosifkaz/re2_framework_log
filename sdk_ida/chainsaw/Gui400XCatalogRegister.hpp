#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::ItemMessageIdSettingUserdata__;
class chainsaw::GuiResourceSettingUserdata__;
class chainsaw::InGameShopItemModelSettingUserData__;
class chainsaw::InGameShopItemModelParamUserData__;
class chainsaw::UVSequenceResourceSettingUserdata__;
#pragma pack(push, 1)
class chainsaw::Gui400XCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::GuiResourceSettingUserdata__* _GuiResourceSettingUserdatas; // 0x58
    chainsaw::ItemMessageIdSettingUserdata__* _ItemMessageIdSettingUserdatas; // 0x60
    chainsaw::UVSequenceResourceSettingUserdata__* _UVSequenceResourceSettingUserdatas; // 0x68
    chainsaw::InGameShopItemModelSettingUserData__* _InGameShopItemModelPrefabUserdatas; // 0x70
    chainsaw::InGameShopItemModelParamUserData__* _InGameShopItemModelUserdatas; // 0x78
}; // Size: 0x80
#pragma pack(pop)

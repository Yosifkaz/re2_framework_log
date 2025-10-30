#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::Cp1011EndingFlowSettingUserdata;
class chainsaw::GuiPrefabController__;
#pragma pack(push, 1)
class chainsaw::AdditionalEndingCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::GuiPrefabController__* DynamicLoadGuiPrefabAssets; // 0x58
    chainsaw::Cp1011EndingFlowSettingUserdata* _Cp1011EndingFlowSettingUserdata; // 0x60
}; // Size: 0x68
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::FigureSettingUserData;
class chainsaw::FigureTabSettingUserData;
class chainsaw::BonusFigureModelGuiParamUserdata;
#pragma pack(push, 1)
class chainsaw::FigureCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::FigureSettingUserData* _FigureSettingUserData; // 0x58
    chainsaw::FigureTabSettingUserData* _FigureTabSettingUserData; // 0x60
    chainsaw::BonusFigureModelGuiParamUserdata* _FigureModelParamUserData; // 0x68
}; // Size: 0x70
#pragma pack(pop)

#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::GuiVibrationSettingUserdata;
#pragma pack(push, 1)
class chainsaw::GuiSoundCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::GuiVibrationSettingUserdata* _GuiVibrationSettingUserdata; // 0x58
}; // Size: 0x60
#pragma pack(pop)

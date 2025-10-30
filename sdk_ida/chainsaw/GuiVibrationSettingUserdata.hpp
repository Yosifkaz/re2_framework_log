#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GuiVibrationSimpleSetting__;
class chainsaw::GuiVibrationSetting__;
#pragma pack(push, 1)
class chainsaw::GuiVibrationSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::GuiVibrationSetting__* _Settings; // 0x20
    chainsaw::GuiVibrationSimpleSetting__* _SimpleSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)

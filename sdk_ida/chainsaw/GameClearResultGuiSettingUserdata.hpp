#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GameClearResultGuiSetting;
#pragma pack(push, 1)
class chainsaw::GameClearResultGuiSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::GameClearResultGuiSetting* _Setting; // 0x20
}; // Size: 0x28
#pragma pack(pop)

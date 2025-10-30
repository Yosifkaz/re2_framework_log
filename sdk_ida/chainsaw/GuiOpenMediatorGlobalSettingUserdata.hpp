#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GuiOpenMediatorGlobalSetting;
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorGlobalSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::GuiOpenMediatorGlobalSetting* _GlobalSetting; // 0x20
}; // Size: 0x28
#pragma pack(pop)

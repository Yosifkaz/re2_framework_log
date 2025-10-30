#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::KeyBindSingleSetting__;
#pragma pack(push, 1)
class chainsaw::KeyBindSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::KeyBindSingleSetting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)

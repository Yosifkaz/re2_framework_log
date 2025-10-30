#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ArtWorkSetting__;
#pragma pack(push, 1)
class chainsaw::ArtWorkSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::ArtWorkSetting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)

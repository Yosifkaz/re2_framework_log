#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::FigureSetting__;
#pragma pack(push, 1)
class chainsaw::FigureSettingUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::FigureSetting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)

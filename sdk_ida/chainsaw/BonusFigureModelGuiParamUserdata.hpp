#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::FigureModelSetting__;
class chainsaw::FigureId__;
class chainsaw::FigureLightSetting__;
#pragma pack(push, 1)
class chainsaw::BonusFigureModelGuiParamUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::FigureModelSetting__* _Settings; // 0x20
    chainsaw::FigureLightSetting__* _LightSettings; // 0x28
    chainsaw::FigureId__* _ResisterdId; // 0x30
}; // Size: 0x38
#pragma pack(pop)

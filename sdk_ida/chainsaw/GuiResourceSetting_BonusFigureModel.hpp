#pragma once
#include ".\GuiResourceSettingBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiResourceSetting_BonusFigureModel : public chainsaw::GuiResourceSettingBase {
public:
    int32_t _FigureId; // 0x18
    bool _IsStrand; // 0x1c
    char pad_1d[0x3];
}; // Size: 0x20
#pragma pack(pop)

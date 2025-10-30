#pragma once
#include "gui\AppGuiObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::VitalGaugeGui : public chainsaw::gui::AppGuiObjectBase {
public:
    float _CurrMaxFrame_k__BackingField; // 0x10
    float _CurrTargetRate_k__BackingField; // 0x14
    float _CurrRateDiff_k__BackingField; // 0x18
    char pad_1c[0x4];
    via::gui::Panel* _RootPanel; // 0x20
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::gui::CommonGaugeGui;
#pragma pack(push, 1)
class chainsaw::gui::ArmorGaugeControlGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::CommonGaugeGui* _GaugeGui; // 0x18
    chainsaw::gui::CommonGaugeGui* _DupGaugeGui; // 0x20
}; // Size: 0x28
#pragma pack(pop)

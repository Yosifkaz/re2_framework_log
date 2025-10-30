#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::CombineBonusGui;
class via::gui::Panel;
class chainsaw::gui::JewelIconGui;
class chainsaw::gui::KeyTreasurePriceGui;
#pragma pack(push, 1)
class chainsaw::gui::KeyTreasurePreviewGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::Panel* _ButtonPanel; // 0x18
    chainsaw::gui::JewelIconGui* _JewelIconGui; // 0x20
    chainsaw::gui::KeyTreasurePriceGui* _PriceGui; // 0x28
    chainsaw::gui::CombineBonusGui* _CombineBonusGui; // 0x30
}; // Size: 0x38
#pragma pack(pop)

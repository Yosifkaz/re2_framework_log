#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::JewelIconGui;
class chainsaw::gui::CombineBonusGui;
class via::gui::Panel;
class chainsaw::gui::KeyTreasurePriceGui;
class chainsaw::gui::BaseTreasureGui;
#pragma pack(push, 1)
class chainsaw::gui::CombinableTreasureInfoGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::KeyTreasurePriceGui* _PriceGui; // 0x18
    chainsaw::gui::CombineBonusGui* _BonusGui; // 0x20
    chainsaw::gui::BaseTreasureGui* _BaseTreasureGui; // 0x28
    chainsaw::gui::JewelIconGui* _JewelIconGui; // 0x30
}; // Size: 0x38
#pragma pack(pop)

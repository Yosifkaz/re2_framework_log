#pragma once
#include "..\..\System\Enum.hpp"
#include ".\AppGuiObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::CombineDescriptionGui::RuleGui_;
class via::gui::Panel;
class chainsaw::TreasureCombineBonusType__;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::CombineDescriptionGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RuleGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Text* _RateText; // 0x18
    }; // Size: 0x20

    class RuleGui__ {
    }; // Size: 0x0

    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::TreasureCombineBonusType__* _BonusList; // 0x10
    via::gui::Panel* _RootPanel; // 0x18
    System::Collections::Generic::List_1_chainsaw::gui::CombineDescriptionGui::RuleGui_* _RuleGuis; // 0x20
}; // Size: 0x28
#pragma pack(pop)

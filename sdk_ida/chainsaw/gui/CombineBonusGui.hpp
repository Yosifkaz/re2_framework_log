#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::MaterialText;
#pragma pack(push, 1)
class chainsaw::gui::CombineBonusGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
    via::gui::MaterialText* _BonusText; // 0x18
}; // Size: 0x20
#pragma pack(pop)

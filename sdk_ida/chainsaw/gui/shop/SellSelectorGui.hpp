#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Panel;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::gui::shop::SellSelectorGui : public chainsaw::AppObjectBase {
public:
    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrSellCount_k__BackingField; // 0x10
    int32_t _CurrHasCount_k__BackingField; // 0x14
    via::gui::Panel* _RootPanel; // 0x18
    via::gui::Text* _NumText; // 0x20
}; // Size: 0x28
#pragma pack(pop)

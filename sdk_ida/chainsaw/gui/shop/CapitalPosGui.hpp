#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::shop::CapitalPosGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class StateType__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
}; // Size: 0x18
#pragma pack(pop)

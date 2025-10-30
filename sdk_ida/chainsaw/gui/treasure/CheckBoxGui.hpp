#pragma once
#include "..\..\..\System\Enum.hpp"
#include ".\TreasureInventoryGuiObjectBase.hpp"
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::treasure::CheckBoxGui : public chainsaw::gui::treasure::TreasureInventoryGuiObjectBase {
public:
    class RootState__ {
    }; // Size: 0x0

    class RootState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::gui::Panel* _RootPanel; // 0x10
}; // Size: 0x18
#pragma pack(pop)

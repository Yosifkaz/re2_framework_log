#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class via::gui::Text;
class via::gui::SelectItem;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::PartsListSlotGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class DrawParam : public chainsaw::AppObjectBase {
    public:
        int32_t ItemId; // 0x10
        bool IsEquipped; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class RootPanelState__ {
    }; // Size: 0x0

    class CheckboxPanelState__ {
    }; // Size: 0x0

    class CheckboxPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RootPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Selectable_k__BackingField; // 0x10
    bool _Craftable_k__BackingField; // 0x11
    char pad_12[0x6];
    via::gui::SelectItem* _RootPanel; // 0x18
    via::gui::Panel* _CheckboxPanel; // 0x20
    via::gui::Text* _ItemNameText; // 0x28
}; // Size: 0x30
#pragma pack(pop)

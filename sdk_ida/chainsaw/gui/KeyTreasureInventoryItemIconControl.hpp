#pragma once
#include "..\..\via\Range.hpp"
#include ".\AppGuiObjectBase.hpp"
#include "..\AppObjectBase.hpp"
class chainsaw::gui::treasure::VisibleRange;
class System::Collections::Generic::List_1_chainsaw::gui::treasure::KeyTreasureInventoryItemIconGui_;
class System::Collections::Generic::List_1_chainsaw::gui::keyitem::KeyItemInventoryItem_;
class System::Collections::Generic::List_1_chainsaw::gui::treasure::GuiTreasureInventoryItem_;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::KeyTreasureInventoryItemIconControl : public chainsaw::gui::AppGuiObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::keyitem::KeyItemInventoryItem_* KeyItems; // 0x10
        System::Collections::Generic::List_1_chainsaw::gui::treasure::GuiTreasureInventoryItem_* TreasureItems; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    via::Range _CurrKeyItemVisibleRange_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::treasure::KeyTreasureInventoryItemIconGui_* _TreasureItemIconList; // 0x28
    via::gui::Panel* _KeyItemSlotAllPanel; // 0x30
    via::gui::Panel* _TreasureSlotAllPanel; // 0x38
    via::gui::Panel* _SlotBasePanel; // 0x40
}; // Size: 0x48
#pragma pack(pop)

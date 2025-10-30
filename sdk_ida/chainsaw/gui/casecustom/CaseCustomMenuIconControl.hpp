#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::casecustom::AttacheCaseSkinInfoBase_;
class System::Collections::Generic::List_1_chainsaw::gui::casecustom::CharmInfoBase_;
class System::Collections::Generic::List_1_chainsaw::gui::casecustom::CaseCustomMenuIconGui_;
class chainsaw::gui::treasure::VisibleRange;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::gui::casecustom::CaseCustomMenuIconControl : public chainsaw::gui::AppGuiObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::casecustom::AttacheCaseSkinInfoBase_* AttacheCaseSkinItems; // 0x10
        System::Collections::Generic::List_1_chainsaw::gui::casecustom::CharmInfoBase_* CharmItems; // 0x18
    }; // Size: 0x20

    via::Range _CurrKeyItemVisibleRange_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::casecustom::CaseCustomMenuIconGui_* _TreasureItemIconList; // 0x28
    via::gui::Panel* _KeyItemSlotAllPanel; // 0x30
    via::gui::Panel* _TreasureSlotAllPanel; // 0x38
    via::gui::Panel* _SlotBasePanel; // 0x40
}; // Size: 0x48
#pragma pack(pop)

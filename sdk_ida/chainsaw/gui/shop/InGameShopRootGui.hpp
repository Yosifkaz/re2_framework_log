#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::gui::shop::MoneyGui;
class chainsaw::TicketInfoGui;
class chainsaw::gui::shop::RewardRootGui;
class chainsaw::gui::shop::CustomRootGui;
class chainsaw::gui::shop::SellRootGui;
class chainsaw::gui::shop::PurchaseRootGui;
class chainsaw::gui::shop::SpinelGui;
class chainsaw::gui::shop::PurchaseCompareRootGui;
class chainsaw::gui::shop::TotalGui;
class chainsaw::gui::shop::TabGui;
class chainsaw::gui::shop::TempNoticeGui;
class chainsaw::gui::shop::TitleGui;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopRootGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class StateType__ {
    }; // Size: 0x0

    class StateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _PrevState_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::gui::shop::PurchaseRootGui* _PurchaseRootGui_k__BackingField; // 0x18
    chainsaw::gui::shop::PurchaseCompareRootGui* _CompareRootGui_k__BackingField; // 0x20
    chainsaw::gui::shop::CustomRootGui* _CustomRootGui_k__BackingField; // 0x28
    chainsaw::gui::shop::SellRootGui* _SellRootGui_k__BackingField; // 0x30
    chainsaw::gui::shop::RewardRootGui* _RewardRootGui_k__BackingField; // 0x38
    chainsaw::gui::shop::MoneyGui* _MoneyGui_k__BackingField; // 0x40
    chainsaw::gui::shop::SpinelGui* _SpinelGui_k__BackingField; // 0x48
    chainsaw::TicketInfoGui* _TicketInfo00Gui_k__BackingField; // 0x50
    chainsaw::TicketInfoGui* _TicketInfo01Gui_k__BackingField; // 0x58
    chainsaw::gui::shop::TotalGui* _TotalGui_k__BackingField; // 0x60
    chainsaw::gui::shop::TabGui* _TabGui_k__BackingField; // 0x68
    chainsaw::gui::shop::TempNoticeGui* _TempNoticeGui_k__BackingField; // 0x70
    chainsaw::gui::shop::TitleGui* _TitleGui_k__BackingField; // 0x78
    via::gui::Panel* _RootPanel; // 0x80
    System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_* _GuiObjects; // 0x88
    float _DigitOffset; // 0x90
    char pad_94[0x4];
}; // Size: 0x98
#pragma pack(pop)

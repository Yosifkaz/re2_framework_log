#pragma once
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseItemBase_;
class System::Collections::Generic::List_1_chainsaw::Item_;
class chainsaw::TreasureInventoryController;
class chainsaw::gui::shop::CapitalPosGui;
class via::gui::Text;
class via::gui::SimpleList;
class chainsaw::gui::shop::MoneyGui;
class chainsaw::gui::shop::SpinelGui;
class chainsaw::TicketInfoGui;
class System::Action_1_chainsaw::gui::shop::InGameShopMenuKind_;
#pragma pack(push, 1)
class chainsaw::InGameShopSelectGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        bool IsSoundTrigger; // 0x10
    }; // Size: 0x11

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        bool IsSoundTrigger; // 0x10
        char pad_11[0x7];
        System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseItemBase_* PurchasableItems; // 0x18
        System::Collections::Generic::List_1_chainsaw::Item_* CustomableItems; // 0x20
        int32_t SelectedKind; // 0x28
        char pad_2c[0x4];
        chainsaw::TreasureInventoryController* TreasureInventoryController; // 0x30
        bool IsBack; // 0x38
        char pad_39[0x7];
    }; // Size: 0x40

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    bool _IsSoundTrigger_k__BackingField; // 0x1ec
    char pad_1ed[0x3];
    via::gui::SimpleList* _SelectList; // 0x1f0
    chainsaw::gui::shop::CapitalPosGui* _CapitalPosGui; // 0x1f8
    chainsaw::gui::shop::SpinelGui* _SpinelGui; // 0x200
    chainsaw::gui::shop::MoneyGui* _MoneyGui; // 0x208
    via::gui::Text* _MoneyText; // 0x210
    float _DigitOffset; // 0x218
    char pad_21c[0x4];
    chainsaw::TicketInfoGui* _TicketInfo00Gui; // 0x220
    chainsaw::TicketInfoGui* _TicketInfo01Gui; // 0x228
    System::Action_1_chainsaw::gui::shop::InGameShopMenuKind_* OnDecided; // 0x230
}; // Size: 0x238
#pragma pack(pop)

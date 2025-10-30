#pragma once
#include "..\via\vec3.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::shop::PurchaseItemBase;
class chainsaw::Item;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemCommandType_System::Boolean_;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::LimitBreakSelectListGui::SetupInfo_;
class chainsaw::gui::commandmenu::PopupNoticeGui;
class chainsaw::CommandMenuGuiParamHolder;
class chainsaw::gui::commandmenu::ItemCommandMenuGui;
class System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_;
class chainsaw::gui::commandmenu::ModeSwitchPanelGui;
class chainsaw::gui::commandmenu::CraftListGui;
class chainsaw::gui::commandmenu::LimitBreakSelectListGui;
class System::Action_1_chainsaw::ItemCommandType_;
class System::Action_3_chainsaw::ItemCommandType_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::InventoryPopupGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class DrawMenuParam : public chainsaw::AppObjectBase {
    public:
        int32_t NextMode; // 0x10
        int32_t SlotType; // 0x14
        chainsaw::Item* Item; // 0x18
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class DrawCustomMenuParam : public chainsaw::AppObjectBase {
    public:
        int32_t NextMode; // 0x10
        char pad_14[0xc];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class DrawCaseCustomMenuParam : public chainsaw::AppObjectBase {
    public:
        int32_t NextMode; // 0x10
        char pad_14[0xc];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t InitialMode; // 0x10
    }; // Size: 0x14

    class DrawPurchaseMenuParam : public chainsaw::AppObjectBase {
    public:
        int32_t NextMode; // 0x10
        char pad_14[0x4];
        chainsaw::gui::shop::PurchaseItemBase* ShopItem; // 0x18
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class Step__ {
    }; // Size: 0x0

    class OffsetType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OffsetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _PrevMode_k__BackingField; // 0x1ec
    int32_t _CurrMode_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::InventoryPopupGuiBehavior::OpenParam* _OpenParam; // 0x1f8
    chainsaw::InventoryPopupGuiBehavior::CloseParam* _CloseParam; // 0x200
    chainsaw::CommandMenuGuiParamHolder* _ParamHolder; // 0x208
    System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_* _GuiObjectList; // 0x210
    chainsaw::gui::commandmenu::ModeSwitchPanelGui* _ModeSwitchPanelGui; // 0x218
    chainsaw::gui::commandmenu::ItemCommandMenuGui* _ItemCommandMenuGui; // 0x220
    chainsaw::gui::commandmenu::CraftListGui* _CraftListGui; // 0x228
    chainsaw::gui::commandmenu::LimitBreakSelectListGui* _LimitBreakSelectListGui; // 0x230
    chainsaw::gui::commandmenu::PopupNoticeGui* _NoticeGui; // 0x238
    via::vec3 _ArabicOffset; // 0x240
    char pad_25c[0x4];
}; // Size: 0x260
#pragma pack(pop)

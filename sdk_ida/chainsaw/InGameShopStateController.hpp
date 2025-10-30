#pragma once
#include ".\InGameShopStateControllerBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::shop::InGameShopGuiBehaviorHub;
class chainsaw::gui::shop::InGameShopGuiParamHub;
class chainsaw::AcControlBehaviorHub;
class chainsaw::GmWeaponMerchant;
class System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiStateBase_;
class OpenParam;
class chainsaw::gui::GuiStateUpdateArgs;
class chainsaw::gui::shop::InGameShopGuiStateBase;
#pragma pack(push, 1)
class chainsaw::InGameShopStateController : public chainsaw::InGameShopStateControllerBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::gui::shop::InGameShopGuiParamHub* _InGameShopGuiParamHub_k__BackingField; // 0x58
    chainsaw::gui::shop::InGameShopGuiBehaviorHub* _BehaviorHub_k__BackingField; // 0x60
    chainsaw::AcControlBehaviorHub* _AcBehaviorHub_k__BackingField; // 0x68
    bool _IsRefresh_k__BackingField; // 0x70
    bool _IsForceClose_k__BackingField; // 0x71
    char pad_72[0x6];
    chainsaw::GmWeaponMerchant* _GmWeaponMerchant_k__BackingField; // 0x78
    bool _QuestClearInSellWindow_k__BackingField; // 0x80
    char pad_81[0x7];
    chainsaw::InGameShopStateControllerBase::OpenParam* _CurrOpenParam; // 0x88
    chainsaw::gui::GuiStateUpdateArgs* _CurrUpdateArgs; // 0x90
    chainsaw::gui::shop::InGameShopGuiStateBase* _CurrState; // 0x98
    System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiStateBase_* _StateList; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)

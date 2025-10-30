#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::ContextID;
class chainsaw::gui::shop::PurchaseCompareListGui;
class via::gui::Panel;
class System::Action_2_chainsaw::gui::shop::PurchaseCompareMode_chainsaw::gui::shop::PurchaseCompareMode_;
class PurchaseCompareParam;
class chainsaw::gui::shop::PurchaseCompareItemGui;
class chainsaw::gui::shop::PurchaseCompareInfoGui;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseCompareRootGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
        chainsaw::gui::shop::InGameShopGuiParamHub::PurchaseCompareParam* ParamHolder; // 0x18
    }; // Size: 0x20

    int32_t _CurrCompareMode_k__BackingField; // 0x10
    char pad_14[0x4];
    via::gui::Panel* _RootPanel; // 0x18
    chainsaw::gui::shop::PurchaseCompareItemGui* _PurchaseItem; // 0x20
    chainsaw::gui::shop::PurchaseCompareListGui* _CompareListGui; // 0x28
    chainsaw::gui::shop::PurchaseCompareInfoGui* _CompareInfoGui; // 0x30
    chainsaw::gui::shop::PurchaseCompareRootGui::SetupParam* _CurrParam; // 0x38
    System::Action_2_chainsaw::gui::shop::PurchaseCompareMode_chainsaw::gui::shop::PurchaseCompareMode_* OnCompareModeChanged; // 0x40
}; // Size: 0x48
#pragma pack(pop)

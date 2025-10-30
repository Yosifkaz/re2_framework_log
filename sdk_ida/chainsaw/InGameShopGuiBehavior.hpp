#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::gui::shop::InGameShopGuiParamHub;
class System::Action;
class chainsaw::gui::shop::InGameShopRootGui;
class via::gui::Control;
class System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_;
#pragma pack(push, 1)
class chainsaw::InGameShopGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t StartState; // 0x10
        char pad_14[0x4];
        chainsaw::gui::shop::InGameShopGuiParamHub* ParamHolder; // 0x18
        System::Action* OnSetupped; // 0x20
        int32_t SelectedIndex; // 0x28
        int32_t CursorIndex; // 0x2c
        int32_t PurchaseCategory; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::gui::shop::InGameShopRootGui* _InGameShopRootGui_k__BackingField; // 0x1f0
    int32_t _MouseClickElementIndex_k__BackingField; // 0x1f8
    int32_t _SelectedCustomTabIndex_k__BackingField; // 0x1fc
    bool _isClickCustomStateTab_k__BackingField; // 0x200
    bool _isClickCompareLeftArrow_k__BackingField; // 0x201
    bool _isClickCompareRightArrow_k__BackingField; // 0x202
    bool _isWheelCustomStateTab_k__BackingField; // 0x203
    char pad_204[0x4];
    via::gui::Control* MouseRepeatTargetControl; // 0x208
    chainsaw::InGameShopGuiBehavior::OpenParam* _OpenParam; // 0x210
    System::Collections::Generic::List_1_chainsaw::gui::shop::InGameShopGuiObjectBase_* _GuiObjects; // 0x218
    float _DigitOffset; // 0x220
    char pad_224[0x4];
}; // Size: 0x228
#pragma pack(pop)

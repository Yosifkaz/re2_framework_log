#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::ArmouryItem_;
class chainsaw::ArmouryGuiParamHolder;
class via::gui::ScrollList;
class via::gui::Panel;
class chainsaw::CsInventoryController;
class System::Action_4_System::Int32_System::Int32_chainsaw::ItemID_chainsaw::ItemID_;
class System::Collections::Generic::List_1_chainsaw::gui::ArmouryGui_;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::ArmouryGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Collections::Generic::List_1_chainsaw::ArmouryItem_* Items; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class PanelState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _PrevSelectedSlotIndex_k__BackingField; // 0x1ec
    int32_t _CurrSelectedSlotIndex_k__BackingField; // 0x1f0
    int32_t _PrevSelectedItemID_k__BackingField; // 0x1f4
    int32_t _CurrSelectedItemID_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::ArmouryGuiBehavior::OpenParam* _OpenParam; // 0x200
    via::gui::ScrollList* _WeaponList; // 0x208
    via::gui::Panel* _Header; // 0x210
    System::Collections::Generic::List_1_chainsaw::ArmouryItem_* _ArmouryItems; // 0x218
    System::Action_4_System::Int32_System::Int32_chainsaw::ItemID_chainsaw::ItemID_* OnSelectionChanged; // 0x220
    System::Collections::Generic::List_1_chainsaw::gui::ArmouryGui_* _SelectItems; // 0x228
    chainsaw::ArmouryGuiParamHolder* _ParamHolder; // 0x230
    chainsaw::CsInventoryController* _InventoryController; // 0x238
    chainsaw::Timer* _EmphasisTimer; // 0x240
    int32_t _EmphasisIndex; // 0x248
    uint32_t _DispItemCount; // 0x24c
    int32_t _CursorRangeEnd; // 0x250
    char pad_254[0x4];
}; // Size: 0x258
#pragma pack(pop)

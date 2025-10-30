#pragma once
#include ".\CsSlotIndex.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::KeyItemInventoryController;
class chainsaw::TreasureInventoryController;
class chainsaw::gui::KeyTreasureMoveInfo;
class chainsaw::gui::treasure::CursorAllGui;
class chainsaw::gui::KeyTreasureModeControlGui;
class TreasureInventoryData;
class System::Collections::Generic::List_1_chainsaw::ItemID_;
class chainsaw::gui::keyitem::KeyItemInventoryGui;
class chainsaw::gui::KeyTreasureInventoryItemIconControl;
class chainsaw::gui::treasure::TreasureInventoryGui;
class chainsaw::gui::KeyTreasureHeaderGui;
class System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_;
class System::Action_3_chainsaw::InventoryType_System::Int32_System::Int32_;
class System::Action_2_chainsaw::InventoryType_chainsaw::InventoryType_;
#pragma pack(push, 1)
class chainsaw::KeyTreasureInventoryGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class SelectedItemInfo : public chainsaw::AppObjectBase {
    public:
        int32_t InventoryType; // 0x10
        chainsaw::CsSlotIndex SelectedSlotIndex; // 0x14
        char pad_2c[0x14];
    }; // Size: 0x40

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        int32_t ExitState; // 0x10
    }; // Size: 0x14

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::KeyItemInventoryController* KeyItemInventoryController; // 0x10
        chainsaw::TreasureInventoryController* TreasureInventoryController; // 0x18
        int32_t Mode; // 0x20
        int32_t FocusInventory; // 0x24
        System::Collections::Generic::List_1_chainsaw::ItemID_* UsableItemIds; // 0x28
        int32_t EdgeIndex; // 0x30
        int32_t SelectedIndex; // 0x34
        int32_t EnterState; // 0x38
        bool FromCombine; // 0x3c
        char pad_3d[0x3];
        chainsaw::KeyTreasureFlowParam::TreasureInventoryData* TreasureInventoryData; // 0x40
    }; // Size: 0x48

    class Step__ {
    }; // Size: 0x0

    class Mode__ {
    }; // Size: 0x0

    class PageSwitchStateName__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PageSwitchStateName : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrMode_k__BackingField; // 0x1ec
    int32_t _CurrCursorMode_k__BackingField; // 0x1f0
    int32_t _CurrEnterState_k__BackingField; // 0x1f4
    int32_t _CurrExitState_k__BackingField; // 0x1f8
    int32_t _PrevActiveInventory_k__BackingField; // 0x1fc
    chainsaw::gui::KeyTreasureMoveInfo* _CurrMoveInfo_k__BackingField; // 0x200
    chainsaw::KeyItemInventoryController* __KeyItemInventoryController_k__BackingField; // 0x208
    chainsaw::TreasureInventoryController* __TreasureInventoryController_k__BackingField; // 0x210
    System::Collections::Generic::List_1_chainsaw::ItemID_* CurrUsableItemIds; // 0x218
    bool _IsApplyUsableItem_k__BackingField; // 0x220
    char pad_221[0x3];
    int32_t _CurrAutoSelectIndex_k__BackingField; // 0x224
    chainsaw::gui::KeyTreasureModeControlGui* _ModeControlGui; // 0x228
    chainsaw::gui::keyitem::KeyItemInventoryGui* _KeyItemInventoryGui; // 0x230
    chainsaw::gui::treasure::TreasureInventoryGui* _TreasureInventoryGui; // 0x238
    chainsaw::gui::treasure::CursorAllGui* _CursorAllGui; // 0x240
    chainsaw::gui::KeyTreasureInventoryItemIconControl* _ItemIconControl; // 0x248
    chainsaw::gui::KeyTreasureHeaderGui* _HeaderGui; // 0x250
    System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_* _GuiObjectList; // 0x258
    float _DeltaTime; // 0x260
    char pad_264[0x4];
    System::Action_3_chainsaw::InventoryType_System::Int32_System::Int32_* OnSelectionChanged; // 0x268
    System::Action_2_chainsaw::InventoryType_chainsaw::InventoryType_* OnActiveInventoryChanged; // 0x270
}; // Size: 0x278
#pragma pack(pop)

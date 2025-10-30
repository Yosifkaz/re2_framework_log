#pragma once
#include "..\CsSlotIndex.hpp"
#include "..\ChainsawGuiOpenParamBase.hpp"
#include "..\AppObjectBase.hpp"
#include "..\ChainsawGuiBehaviorBase.hpp"
#include "..\ChainsawGuiCloseParamBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::gui::casecustom::CursorAllGui;
class System::Action;
class chainsaw::gui::casecustom::AttacheCaseSkinGui;
class System::Action_3_chainsaw::InventoryType_System::Int32_System::Int32_;
class System::Action_2_chainsaw::InventoryType_chainsaw::InventoryType_;
class chainsaw::gui::casecustom::CharmInventoryGui;
class chainsaw::gui::casecustom::CaseCustomMenuIconControl;
class chainsaw::gui::casecustom::PerksGui;
class via::gui::Text;
class System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_;
#pragma pack(push, 1)
class chainsaw::gui::CaseCustomMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class SelectedItemInfo : public chainsaw::AppObjectBase {
    public:
        int32_t SelectType; // 0x10
        chainsaw::CsSlotIndex SelectedSlotIndex; // 0x14
    }; // Size: 0x2c

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrCursorMode_k__BackingField; // 0x1ec
    int32_t _PrevActiveInventory_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    System::Action_3_chainsaw::InventoryType_System::Int32_System::Int32_* OnSelectionChanged; // 0x1f8
    System::Action_2_chainsaw::InventoryType_chainsaw::InventoryType_* OnActiveInventoryChanged; // 0x200
    bool _RequestUpdateItemCaption_k__BackingField; // 0x208
    char pad_209[0x3];
    uint32_t _CurrentCharmGridColmun_k__BackingField; // 0x20c
    int32_t _CurrentCharmMaxNum_k__BackingField; // 0x210
    char pad_214[0x4];
    chainsaw::gui::CaseCustomMenuGuiBehavior::OpenParam* _OpenParam; // 0x218
    chainsaw::gui::casecustom::AttacheCaseSkinGui* _AttacheCaseMenuGui; // 0x220
    chainsaw::gui::casecustom::CharmInventoryGui* _TreasureInventoryGui; // 0x228
    chainsaw::gui::casecustom::CursorAllGui* _CursorAllGui; // 0x230
    chainsaw::gui::casecustom::CaseCustomMenuIconControl* _ItemIconControl; // 0x238
    chainsaw::gui::casecustom::PerksGui* _PerksGui; // 0x240
    via::gui::Text* _CharmPossessionNum; // 0x248
    System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_* _GuiObjectList; // 0x250
    float _DeltaTime; // 0x258
    char pad_25c[0x4];
}; // Size: 0x260
#pragma pack(pop)

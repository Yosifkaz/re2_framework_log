#pragma once
#include "..\via\vec3.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_3_chainsaw::ItemCommandType_System::Int32_System::Int32_;
class System::Action_1_System::Guid_;
class System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_;
class chainsaw::Item;
class chainsaw::CommandMenuGuiParamHolder;
class System::Action_1_chainsaw::ItemCraftRecipeID_;
class chainsaw::gui::commandmenu::ModeSwitchPanelGui;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemCommandType_System::Boolean_;
class chainsaw::gui::commandmenu::ItemCommandMenuGui;
class chainsaw::gui::commandmenu::CraftListGui;
class chainsaw::gui::commandmenu::PartsListGui;
class chainsaw::gui::commandmenu::PopupNoticeGui;
class System::Action_1_chainsaw::ItemCommandType_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::AcCommandMenuGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class DrawMenuParam : public chainsaw::AppObjectBase {
    public:
        int32_t NextMode; // 0x10
        int32_t SlotType; // 0x14
        chainsaw::Item* Item; // 0x18
        via::vec3 LeftPosition; // 0x20
        char pad_3c[0x4];
        System::Collections::Generic::Dictionary_2_chainsaw::ItemCommandType_System::Boolean_* Menu; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _PrevMode_k__BackingField; // 0x1ec
    int32_t _CurrMode_k__BackingField; // 0x1f0
    char pad_1f4[0x4];
    chainsaw::AcCommandMenuGuiBehavior::DrawMenuParam* _CurrDrawMenuParam; // 0x1f8
    chainsaw::CommandMenuGuiParamHolder* _ParamHolder; // 0x200
    System::Collections::Generic::List_1_chainsaw::gui::AppGuiObjectBase_* _GuiObjectList; // 0x208
    chainsaw::gui::commandmenu::ModeSwitchPanelGui* _ModeSwitchPanelGui; // 0x210
    chainsaw::gui::commandmenu::ItemCommandMenuGui* _ItemCommandMenuGui; // 0x218
    chainsaw::gui::commandmenu::CraftListGui* _CraftListGui; // 0x220
    chainsaw::gui::commandmenu::PartsListGui* _PartsListGui; // 0x228
    chainsaw::gui::commandmenu::PopupNoticeGui* _NoticeGui; // 0x230
    System::Action_1_chainsaw::ItemCommandType_* OnCommandSelectionChanged; // 0x238
    System::Action_3_chainsaw::ItemCommandType_System::Int32_System::Int32_* OnSelectedCountChanged; // 0x240
    System::Action_1_chainsaw::ItemCraftRecipeID_* OnRecipeSelectionChanged; // 0x248
    System::Action* OnRecipeVariationChanged; // 0x250
    System::Action_1_System::Guid_* OnPartsSelectionChanged; // 0x258
}; // Size: 0x260
#pragma pack(pop)

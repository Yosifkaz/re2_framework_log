#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class via::gui::SelectItem;
class System::Action_2_System::Int32_System::Int32_;
class chainsaw::gui::commandmenu::PartsListSlotGui;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::PartsListGui::AppSelectItem_;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::PartsListGui::SetupInfo_;
class via::gui::ScrollList;
class via::gui::Panel;
class System::Action;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::PartsListGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
    public:
        via::gui::SelectItem* _SelectItem_k__BackingField; // 0x10
        chainsaw::gui::commandmenu::PartsListSlotGui* _SlotGui_k__BackingField; // 0x18
    }; // Size: 0x20

    class AppSelectItem__ {
    }; // Size: 0x0

    class SetupInfo : public chainsaw::AppObjectBase {
    public:
        System::Guid ID; // 0x10
    }; // Size: 0x30

    class SetupInfo__ {
    }; // Size: 0x0

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::commandmenu::PartsListGui::SetupInfo_* Infos; // 0x10
    }; // Size: 0x18

    int32_t _PrevSelectedSlotIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedSlotIndex_k__BackingField; // 0x14
    int32_t _VisibleSlotNum_k__BackingField; // 0x18
    char pad_1c[0x4];
    via::gui::Panel* _RootPanel; // 0x20
    via::gui::ScrollList* _ScrollList; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::commandmenu::PartsListGui::AppSelectItem_* _AppSelectItems; // 0x30
    System::Collections::Generic::List_1_chainsaw::gui::commandmenu::PartsListGui::SetupInfo_* _CurrInfoList; // 0x38
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x40
    System::Action* _SetAtaccheCaseDefault; // 0x48
}; // Size: 0x50
#pragma pack(pop)

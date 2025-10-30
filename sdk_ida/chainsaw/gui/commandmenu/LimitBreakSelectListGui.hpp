#pragma once
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class via::gui::SelectItem;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::LimitBreakSelectListGui::AppSelectItem_;
class via::gui::ScrollList;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::LimitBreakSelectListGui::SetupInfo_;
class via::gui::Text;
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::LimitBreakSelectListGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class SetupInfo : public chainsaw::AppObjectBase {
    public:
        int32_t CommandType; // 0x10
        bool Enable; // 0x14
        char pad_15[0x3];
        int32_t ItemId; // 0x18
        int32_t HasCount; // 0x1c
        int32_t Cost; // 0x20
    }; // Size: 0x24

    class AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
    public:
        int32_t _CommandType_k__BackingField; // 0x10
        bool _Selectable_k__BackingField; // 0x14
        char pad_15[0x3];
        via::gui::SelectItem* _SelectItem; // 0x18
        via::gui::Panel* _GaugePanel; // 0x20
        via::gui::Text* _Text; // 0x28
    }; // Size: 0x30

    class AppSelectItem__ {
    }; // Size: 0x0

    class SetupInfo__ {
    }; // Size: 0x0

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::commandmenu::LimitBreakSelectListGui::SetupInfo_* Infos; // 0x10
    }; // Size: 0x18

    int32_t _PrevSelectedSlotIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedSlotIndex_k__BackingField; // 0x14
    int32_t _VisibleCommandNum_k__BackingField; // 0x18
    char pad_1c[0x4];
    via::gui::ScrollList* _ScrollList; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::commandmenu::LimitBreakSelectListGui::AppSelectItem_* _AppSelectItems; // 0x28
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x30
}; // Size: 0x38
#pragma pack(pop)

#pragma once
#include "..\AppGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class via::gui::ScrollList;
class via::gui::Panel;
class System::Action_2_System::Int32_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::ItemCommandGui_;
class System::Action_3_chainsaw::ItemCommandType_System::Int32_System::Int32_;
class System::Func_2_chainsaw::ItemCommandType_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::ItemCommandMenuGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class __c {
    }; // Size: 0x0

    class RootPanelState__ {
    }; // Size: 0x0

    class RootPanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _PrevSelectedSlotIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedSlotIndex_k__BackingField; // 0x14
    int32_t _VisibleCommandNum_k__BackingField; // 0x18
    int32_t _SelectableCommandSlotNum_k__BackingField; // 0x1c
    via::gui::Panel* _RootPanel; // 0x20
    via::gui::ScrollList* _ScrollList; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::commandmenu::ItemCommandGui_* _CommandGuis; // 0x30
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x38
    System::Action_3_chainsaw::ItemCommandType_System::Int32_System::Int32_* OnSelectedCountChanged; // 0x40
    System::Func_2_chainsaw::ItemCommandType_System::Boolean_* CheckNewIcon; // 0x48
}; // Size: 0x50
#pragma pack(pop)

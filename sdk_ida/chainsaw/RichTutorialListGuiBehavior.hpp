#pragma once
#include "..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include "..\System\Enum.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include ".\GuiCloseParamBase.hpp"
class System::Action;
class via::gui::Text;
class via::gui::SelectItem;
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialData_;
class via::gui::Panel;
class via::gui::ScrollList;
class System::Action_4_System::Int32_System::Int32_chainsaw::gui::RichTutorialID_chainsaw::gui::RichTutorialID_;
class System::Collections::Generic::List_1_chainsaw::RichTutorialListGuiBehavior::AppSelectItem_;
#pragma pack(push, 1)
class chainsaw::RichTutorialListGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        int32_t NextMode; // 0x10
    }; // Size: 0x14

    class AppSelectItem : public chainsaw::AppObjectBase {
    public:
        via::gui::SelectItem* _TargetSelectItem; // 0x10
        via::gui::Text* _TitleText; // 0x18
        via::gui::Panel* _NewIcon; // 0x20
    }; // Size: 0x28

    class AppSelectItem__ {
    }; // Size: 0x0

    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        System::Action* OnClosed; // 0x10
        int32_t SelectedID; // 0x18
        int32_t SelectedIndex; // 0x1c
        int32_t CursorIndex; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrGuiMode_k__BackingField; // 0x1ec
    int32_t _PrevSelectedIndex_k__BackingField; // 0x1f0
    int32_t _CurrSelectedIndex_k__BackingField; // 0x1f4
    int32_t _LastSelectedIndex_k__BackingField; // 0x1f8
    int32_t _PrevSelectedRichTutorialID_k__BackingField; // 0x1fc
    int32_t _CurrSelectedRichTutorialID_k__BackingField; // 0x200
    int32_t _LastSelectedRichTutorialID_k__BackingField; // 0x204
    chainsaw::RichTutorialListGuiBehavior::OpenParam* _OpenParam; // 0x208
    chainsaw::RichTutorialListGuiBehavior::ApplyParam* _ApplyParam; // 0x210
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialData_* _CurrRichTutorialDataList; // 0x218
    System::Action_4_System::Int32_System::Int32_chainsaw::gui::RichTutorialID_chainsaw::gui::RichTutorialID_* OnSelectionChanged; // 0x220
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x228
    System::Collections::Generic::List_1_chainsaw::RichTutorialListGuiBehavior::AppSelectItem_* _AppSelectItems; // 0x240
}; // Size: 0x248
#pragma pack(pop)

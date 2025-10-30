#pragma once
#include "..\..\via\Behavior.hpp"
#include "..\..\System\Enum.hpp"
class via::gui::GUIController;
class via::gui::TextureSet;
class via::gui::SimpleList;
class via::gui::ScrollBar;
class SelectData;
class app::dev1lab::OptionUIBehavior;
class app::dev1lab::OptionListItem;
class app::dev1lab::OptionUIParamSetup;
class via::gui::Panel;
class via::gui::ScrollList;
class System::Collections::Generic::List_1_via::gui::Panel_;
class app::dev1lab::OptionUIGraphicsItemUserData;
class via::gui::Rect;
class via::gui::Text;
class System::Action_1_System::Boolean_;
class app::dev1lab::OptionUITitleUserData;
class app::dev1lab::OptionUIItemUserData;
#pragma pack(push, 1)
class app::dev1lab::OptionUIBehavior : public via::Behavior {
public:
    class __c__DisplayClass105_0 {
    public:
        char pad_0[0x10];
        app::dev1lab::OptionUIBehavior* __4__this; // 0x10
        app::dev1lab::OptionListItem* bakListItem; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass105_1 {
    public:
        char pad_0[0x10];
        app::dev1lab::OptionListItem::SelectData* bakSelectData; // 0x10
        app::dev1lab::OptionUIBehavior::__c__DisplayClass105_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class InputState__ {
    }; // Size: 0x0

    class ResultType__ {
    }; // Size: 0x0

    class InputState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ResultType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    app::dev1lab::OptionUIParamSetup* _Param_k__BackingField; // 0x50
    via::gui::GUIController* _Controller_k__BackingField; // 0x58
    via::gui::SimpleList* _MenuList_k__BackingField; // 0x60
    via::gui::ScrollList* _ContentList_k__BackingField; // 0x68
    via::gui::Panel* _ContentPanel_k__BackingField; // 0x70
    via::gui::Panel* _ResultPanel_k__BackingField; // 0x78
    via::gui::Rect* _MaskRect_k__BackingField; // 0x80
    via::gui::ScrollBar* _ContentBar_k__BackingField; // 0x88
    via::gui::TextureSet* _ContentBarBgLong_k__BackingField; // 0x90
    via::gui::TextureSet* _ContentBarBgShort_k__BackingField; // 0x98
    System::Collections::Generic::List_1_via::gui::Panel_* _GaugePanel_k__BackingField; // 0xa0
    System::Collections::Generic::List_1_via::gui::Panel_* _CheckPanel_k__BackingField; // 0xa8
    via::gui::Panel* _MemoryPanel_k__BackingField; // 0xb0
    via::gui::Text* _MemoryText_k__BackingField; // 0xb8
    via::gui::Panel* _DialogPanel_k__BackingField; // 0xc0
    via::gui::ScrollList* _DialogCursorList_k__BackingField; // 0xc8
    via::gui::Text* _DescriptionText_k__BackingField; // 0xd0
    System::Action_1_System::Boolean_* _CallbackSelectEnd_k__BackingField; // 0xd8
    int32_t _BakIndex_k__BackingField; // 0xe0
    bool _IsUpdatePage_k__BackingField; // 0xe4
    char pad_e5[0x3];
    app::dev1lab::OptionUITitleUserData* _TitleUserData; // 0xe8
    app::dev1lab::OptionUIItemUserData* _ItemUserData; // 0xf0
    app::dev1lab::OptionUIGraphicsItemUserData* _GraphicsItemUserData; // 0xf8
    int32_t _State; // 0x100
    char pad_104[0x4];
}; // Size: 0x108
#pragma pack(pop)

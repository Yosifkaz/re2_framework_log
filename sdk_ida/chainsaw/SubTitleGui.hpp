#pragma once
#include "..\via\vec3.hpp"
#include "gui\AppGuiObjectBase.hpp"
class System::Action_1_System::String_;
class System::Action_2_chainsaw::SubTitleKind_System::String_;
class System::Collections::Generic::List_1_chainsaw::SubTitleGui::SubTitleRowGui_;
class chainsaw::gui::AppText;
class via::gui::Panel;
class via::gui::Scale9Grid;
#pragma pack(push, 1)
class chainsaw::SubTitleGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class SubTitleRowGui : public chainsaw::gui::AppGuiObjectBase {
    public:
        via::gui::Panel* _RootPanel; // 0x10
        via::gui::Panel* _BgPanel; // 0x18
        via::gui::Scale9Grid* _BgS9G; // 0x20
        chainsaw::gui::AppText* _AppText; // 0x28
        bool _Visible; // 0x30
        char pad_31[0x7];
        System::Action_1_System::String_* OnStateFinished; // 0x38
    }; // Size: 0x40

    class SubTitleRowGui__ {
    }; // Size: 0x0

    int32_t _Kind_k__BackingField; // 0x10
    uint32_t _RowCount_k__BackingField; // 0x14
    float _YOffset_k__BackingField; // 0x18
    float _RadioYOffset_k__BackingField; // 0x1c
    via::vec3 _BasePosition; // 0x20
    char pad_3c[0x4];
    System::Action_2_chainsaw::SubTitleKind_System::String_* OnStateFinished; // 0x40
    char pad_48[0x8];
}; // Size: 0x50
#pragma pack(pop)

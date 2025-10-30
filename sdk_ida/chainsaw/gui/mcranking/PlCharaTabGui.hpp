#pragma once
#include "..\AppGuiObjectBase.hpp"
class via::gui::Panel;
class via::gui::Text;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::gui::mcranking::Definition::SelectablePlayerCharacter_;
#pragma pack(push, 1)
class chainsaw::gui::mcranking::PlCharaTabGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _Tab; // 0x10
    via::gui::Text* _CharaText0; // 0x18
    via::gui::Text* _CharaText1; // 0x20
    System::Action* _OnTransitLeftFinished; // 0x28
    System::Action* _OnTransitRightFinished; // 0x30
    int32_t _SelectedIndex; // 0x38
    char pad_3c[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::mcranking::Definition::SelectablePlayerCharacter_* _PlCharaList; // 0x40
}; // Size: 0x48
#pragma pack(pop)

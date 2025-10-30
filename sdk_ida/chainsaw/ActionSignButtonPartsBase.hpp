#pragma once
#include ".\ActionSignPartsBase.hpp"
class via::gui::Text;
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::ActionSignButtonPartsBase : public chainsaw::ActionSignPartsBase {
public:
    System::String* STATE_ENTER; // 0x20
    System::String* STATE_DEFAULT; // 0x28
    System::String* STATE_EXIT; // 0x30
    System::String* STATE_DISABLE; // 0x38
    System::String* STATE_MASH; // 0x40
    System::String* STATE_ENTER_COUNTER; // 0x48
    via::gui::Panel* BtnAnimePanel; // 0x50
    via::gui::Text* BtnIconText; // 0x58
}; // Size: 0x60
#pragma pack(pop)

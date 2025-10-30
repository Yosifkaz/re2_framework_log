#pragma once
#include ".\ActionSignPartsBase.hpp"
class via::gui::Text;
class System::String;
class via::gui::Texture;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::ActionSignKnifeParts : public chainsaw::ActionSignPartsBase {
public:
    System::String* STATE_ENTER; // 0x20
    System::String* STATE_DEFAULT; // 0x28
    System::String* STATE_EXIT; // 0x30
    System::String* STATE_EXIT_SUCCESS; // 0x38
    System::String* STATE_DISABLE; // 0x40
    via::gui::Texture* IconTex; // 0x48
    via::gui::Texture* IconBaseTex; // 0x50
    via::gui::Panel* GaugePanel; // 0x58
    via::gui::Text* BtnText; // 0x60
}; // Size: 0x68
#pragma pack(pop)

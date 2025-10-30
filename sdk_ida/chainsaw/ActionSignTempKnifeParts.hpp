#pragma once
#include ".\ActionSignPartsBase.hpp"
class System::String;
class via::gui::Text;
class via::gui::Panel;
class via::gui::Texture;
#pragma pack(push, 1)
class chainsaw::ActionSignTempKnifeParts : public chainsaw::ActionSignPartsBase {
public:
    System::String* STATE_ENTER; // 0x20
    System::String* STATE_DEFAULT; // 0x28
    System::String* STATE_EXIT; // 0x30
    via::gui::Texture* IconTex; // 0x38
    via::gui::Texture* IconBaseTex; // 0x40
    via::gui::Panel* GaugePanel; // 0x48
    via::gui::Text* ButtonText; // 0x50
}; // Size: 0x58
#pragma pack(pop)

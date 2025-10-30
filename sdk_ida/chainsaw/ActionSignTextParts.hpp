#pragma once
#include ".\ActionSignPartsBase.hpp"
class via::gui::Text;
class System::String;
#pragma pack(push, 1)
class chainsaw::ActionSignTextParts : public chainsaw::ActionSignPartsBase {
public:
    System::String* STATE_ENTER; // 0x20
    System::String* STATE_ENTER_BOSS; // 0x28
    System::String* STATE_ENTER_COUNTER; // 0x30
    System::String* STATE_DEFAULT; // 0x38
    System::String* STATE_EXIT; // 0x40
    System::String* STATE_EXIT_SUCCESS; // 0x48
    System::String* STATE_DISABLE; // 0x50
    via::gui::Text* Text; // 0x58
}; // Size: 0x60
#pragma pack(pop)

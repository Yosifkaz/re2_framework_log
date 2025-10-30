#pragma once
#include ".\ActionSignPartsBase.hpp"
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::ActionSignBgParts : public chainsaw::ActionSignPartsBase {
public:
    System::String* STATE_ENTER; // 0x20
    System::String* STATE_EXIT; // 0x28
    System::String* STATE_BOSS; // 0x30
    System::String* STATE_ENTER_BOSS; // 0x38
    System::String* STATE_EXIT_BOSS; // 0x40
    System::String* STATE_EXIT_SUCCESS; // 0x48
    System::String* STATE_MASH; // 0x50
    System::String* STATE_ENTER_MASH; // 0x58
    System::String* STATE_EXIT_MASH; // 0x60
    System::String* STATE_ENTER_COUNTER; // 0x68
    System::String* STATE_ENTER_BOSS_NORMAL; // 0x70
    System::String* STATE_EXIT_BOSS_NORMAL; // 0x78
    System::String* STATE_DISABLE; // 0x80
    via::gui::Panel* Ripple; // 0x88
}; // Size: 0x90
#pragma pack(pop)

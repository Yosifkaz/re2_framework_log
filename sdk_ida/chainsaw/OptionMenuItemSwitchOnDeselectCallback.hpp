#pragma once
#include ".\OptionMenuItemSwitch.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::OptionMenuItemSwitchOnDeselectCallback : public chainsaw::OptionMenuItemSwitch {
public:
    System::Action* _CallbackOnDeselect_k__BackingField; // 0xa0
    int32_t _backupIndex_k__BackingField; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)

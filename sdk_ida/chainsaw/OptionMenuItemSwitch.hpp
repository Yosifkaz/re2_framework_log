#pragma once
#include ".\OptionMenuSubItemBase.hpp"
class System::String__;
class System::Action__;
class System::Guid__;
class chainsaw::option::AppLanguage__;
class System::Action;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::OptionMenuItemSwitch : public chainsaw::OptionMenuSubItemBase {
public:
    System::Action__* _CallbackOnDecided_k__BackingField; // 0x60
    System::Action* _CallbackOnChanged_k__BackingField; // 0x68
    System::Int32__* _RealValues_k__BackingField; // 0x70
    System::String__* _Messages_k__BackingField; // 0x78
    System::Guid__* _MessageIDs_k__BackingField; // 0x80
    chainsaw::option::AppLanguage__* _MessageLangs_k__BackingField; // 0x88
    int32_t _SelectedIdx_k__BackingField; // 0x90
    int32_t _PrevSelectedIdx_k__BackingField; // 0x94
    int32_t MoveDir; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)

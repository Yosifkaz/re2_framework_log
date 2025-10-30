#pragma once
#include ".\GmBase.hpp"
class chainsaw::GmUseItem;
class chainsaw::InteractTrigger;
class System::String;
class chainsaw::PortrayalSettings;
class Param;
class System::Action;
class System::Action_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GmUseItem : public chainsaw::GmBase {
public:
    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmUseItem* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Portray; // 0x80
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x88
    System::Action* OnInitGimmick; // 0x90
    System::Action_1_System::Boolean_* OnChangeGmFlag; // 0x98
    System::String* _MapName; // 0xa0
    bool _DropItemFalldown_k__BackingField; // 0xa8
    char pad_a9[0x7];
}; // Size: 0xb0
#pragma pack(pop)

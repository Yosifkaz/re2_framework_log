#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::InteractTriggerUseItem;
class chainsaw::GmMultiModify;
class chainsaw::ItemID__;
class System::Action;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmMultiModify : public chainsaw::GmBase {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmMultiModify* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x18
        System::Action* __9__4; // 0x20
    }; // Size: 0x28

    class AttrIndex__ {
    }; // Size: 0x0

    class AttrIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0x80
    chainsaw::PortrayalSettings* _Portray; // 0x88
    chainsaw::ItemID__* _Items; // 0x90
}; // Size: 0x98
#pragma pack(pop)

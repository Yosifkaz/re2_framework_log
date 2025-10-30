#pragma once
#include ".\GmDoorLockBase.hpp"
class chainsaw::GmDoorCardKey;
class chainsaw::InteractTrigger;
class chainsaw::InteractTriggerUseItem;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmDoorCardKey : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorCardKey* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x20
    }; // Size: 0x28

    chainsaw::PortrayalSettings* _Portray; // 0xf0
}; // Size: 0xf8
#pragma pack(pop)

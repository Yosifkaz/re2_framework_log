#pragma once
#include ".\GmDoorLockBase.hpp"
class chainsaw::GmBigDoorPadlock;
class chainsaw::GmBigDoor;
class chainsaw::InteractTrigger;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmBigDoorPadlock : public chainsaw::GmDoorLockBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBigDoorPadlock* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Port; // 0xf0
    chainsaw::GmBigDoor* _ParentBigDoor; // 0xf8
}; // Size: 0x100
#pragma pack(pop)

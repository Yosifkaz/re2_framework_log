#pragma once
#include ".\GmAutoDoorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GimmickContext.hpp"
class chainsaw::GmOptionAutoDoorOpen;
class chainsaw::GmAutoDoor;
class chainsaw::GmContextAutoDoor;
class chainsaw::GmOptionDoorLock;
class chainsaw::GmOptionDoor1Way;
class chainsaw::InteractTriggerUseItem;
class chainsaw::GmOptionDoorForceOpen;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmAutoDoor : public chainsaw::GmAutoDoorBase {
public:
    class StaticDataAutoDoor : public chainsaw::GimmickContext::StaticDataLockGate {
    }; // Size: 0x28

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmAutoDoor* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x18
    }; // Size: 0x20

    class Opener__ {
    }; // Size: 0x0

    class Opener : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmOptionAutoDoorOpen* _OptionOpen; // 0x180
    chainsaw::GmOptionDoorLock* _OptionLock; // 0x188
    chainsaw::GmOptionDoorForceOpen* _OptionForceOpen; // 0x190
    chainsaw::GmOptionSleep* _OptionSleep; // 0x198
    chainsaw::GmOptionDoor1Way* _Option1Way; // 0x1a0
    int32_t _Opener; // 0x1a8
    char pad_1ac[0x4];
    chainsaw::GmContextAutoDoor* _ContextSelf; // 0x1b0
}; // Size: 0x1b8
#pragma pack(pop)

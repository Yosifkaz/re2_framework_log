#pragma once
#include ".\GmDoorLockBase.hpp"
class via::physics::Colliders;
class chainsaw::GmKeyHole;
class chainsaw::GmLocker;
class chainsaw::GmOptionSleep;
class chainsaw::InteractTrigger;
class chainsaw::PortrayalSettings;
class chainsaw::GmGateBase;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmKeyHole : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmKeyHole* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    System::String* _MapName; // 0xf0
    chainsaw::PortrayalSettings* _Port; // 0xf8
    chainsaw::GmGateBase* _ParentGate; // 0x100
    chainsaw::GmLocker* _ParentLocker; // 0x108
    chainsaw::GmOptionSleep* _OptionSleep; // 0x110
    System::String* _ParentJoint; // 0x118
    uint32_t _ParentJointHash; // 0x120
    int32_t _Rno; // 0x124
    via::physics::Colliders* _Cols; // 0x128
}; // Size: 0x130
#pragma pack(pop)

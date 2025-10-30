#pragma once
#include "..\via\vec3.hpp"
#include ".\GmDoorLockBase.hpp"
class chainsaw::GmBigDoorLock;
class Param;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::GmOptionSleep;
class chainsaw::GmBigDoor;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmBigDoorLock : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBigDoorLock* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0xf0
    chainsaw::PortrayalSettings* _Port; // 0xf8
    via::GameObject* _Bar; // 0x100
    via::GameObject* _Left; // 0x108
    via::GameObject* _Right; // 0x110
    chainsaw::GmBigDoor* _ParentBigDoor; // 0x118
    chainsaw::GmOptionSleep* _Sleep; // 0x120
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x128
    via::vec3 _BarOffset; // 0x130
    char pad_14c[0x4];
}; // Size: 0x150
#pragma pack(pop)

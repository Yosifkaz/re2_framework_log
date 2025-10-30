#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\GmDoorLockBase.hpp"
class chainsaw::ContextID;
class chainsaw::GmContextDoor;
class chainsaw::GmDoorLock;
class Param;
class chainsaw::PortrayalSettings;
class via::GameObject;
class via::motion::MotionFsm2;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionSleep;
class Coord;
#pragma pack(push, 1)
class chainsaw::GmDoorLock : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorLock* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    bool _IsThereNpcMot; // 0xf0
    bool _IsThereFightMot; // 0xf1
    char pad_f2[0x6];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xf8
    via::motion::MotionFsm2* _MotFsm; // 0x100
    via::motion::MotionFsm2* _ChildFsm; // 0x108
    chainsaw::PortrayalSettings* _Portrayal; // 0x110
    via::GameObjectRef _MotFsmObj; // 0x118
    via::GameObject* _Bar; // 0x148
    via::vec3 _BarOffset; // 0x150
    char pad_16c[0x4];
    via::GameObjectRef _OffsetTarget; // 0x170
}; // Size: 0x1a0
#pragma pack(pop)

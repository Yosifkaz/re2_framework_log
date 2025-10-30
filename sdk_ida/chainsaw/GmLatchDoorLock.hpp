#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmDoorLockBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GmLatchDoorLock;
class chainsaw::ContextID;
class System::String;
class via::motion::MotionFsm2;
class Coord;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionSleep;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::GmDoor;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmLatchDoorLock : public chainsaw::GmDoorLockBase {
public:
    class HolderInfo : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef _ObjectRef; // 0x10
    }; // Size: 0x40

    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLatchDoorLock* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0xf0
    int32_t _Rno; // 0xf4
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xf8
    via::motion::MotionFsm2* _MotFsm; // 0x100
    chainsaw::PortrayalSettings* _Portrayal; // 0x108
    via::GameObject* _Bar; // 0x110
    via::GameObject* _HolderOnDoor; // 0x118
    via::GameObject* _HolderOnWall; // 0x120
    chainsaw::GmDoor* _ParentDoor; // 0x128
    chainsaw::GmOptionSleep* _Sleep; // 0x130
    chainsaw::ContextID* _User; // 0x138
    chainsaw::CharacterContext* _UserContext; // 0x140
    char pad_148[0x8];
    via::vec3 _DummyBarFirstPos; // 0x150
    char pad_16c[0x4];
    chainsaw::GmLatchDoorLock::HolderInfo* _Doorside; // 0x170
    char pad_178[0x8];
}; // Size: 0x180
#pragma pack(pop)

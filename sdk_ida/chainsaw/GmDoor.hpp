#pragma once
#include "..\via\vec3.hpp"
#include ".\GmDoorBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::Joint;
class DoorOpenOption;
class chainsaw::GmDoor;
class chainsaw::GmDoorOpenUserdata;
class System::Boolean__;
#pragma pack(push, 1)
class chainsaw::GmDoor : public chainsaw::GmDoorBase {
public:
    class __c__DisplayClass64_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorBase::DoorOpenOption* option; // 0x10
        chainsaw::GmDoor* __4__this; // 0x18
    }; // Size: 0x20

    class OccupiedCallbackIndex__ {
    }; // Size: 0x0

    class Attr0Bit__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class NeedOpenSelfIndex__ {
    }; // Size: 0x0

    class CallbackIndexDoor__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OccupiedCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Attr0Bit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NeedOpenSelfIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndexDoor : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Rno0_k__BackingField; // 0x170
    int32_t _Routine; // 0x174
    chainsaw::GmDoorOpenUserdata* Userdata; // 0x178
    float _CurRot; // 0x180
    float _OldRot; // 0x184
    via::Joint* _Joint; // 0x188
    bool _KeepOpen; // 0x190
    char pad_191[0x3];
    float _CloseTimer; // 0x194
    bool _WasLocked; // 0x198
    char pad_199[0x7];
    System::Boolean__* _NeedKeepOpenSelf; // 0x1a0
    float _OpenSpeed; // 0x1a8
    float _OpenValue; // 0x1ac
    via::GameObject* _IconPos; // 0x1b0
    char pad_1b8[0x8];
    via::vec3 _CenterPos; // 0x1c0
    char pad_1dc[0x4];
}; // Size: 0x1e0
#pragma pack(pop)

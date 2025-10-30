#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmDoorOpenUserdata;
class chainsaw::GmBackdraftDoor;
class chainsaw::ContextID;
class via::Joint;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmBackdraftDoor : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBackdraftDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class DoorRoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DoorRoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _DoorRoutine; // 0x94
    chainsaw::GmDoorOpenUserdata* Userdata; // 0x98
    via::GameObject* _Door; // 0xa0
    chainsaw::PortrayalSettings* _Port; // 0xa8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb0
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xb8
    float _CurRot; // 0xc0
    char pad_c4[0x4];
    via::Joint* _Joint; // 0xc8
    float _OpenSpeed; // 0xd0
    float _OpenValue; // 0xd4
}; // Size: 0xd8
#pragma pack(pop)

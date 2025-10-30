#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::MotionJackSupplierAutoWalk__;
class chainsaw::GmMotionDoor;
class Param;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmMotionDoor : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmMotionDoor* __4__this; // 0x10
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

    chainsaw::PortrayalSettings* _Port; // 0x90
    chainsaw::MotionJackSupplier* _Jack; // 0x98
    chainsaw::CheckFlagSettings::Param* _CloseFlag; // 0xa0
    int32_t _Routine; // 0xa8
    int32_t _Rno; // 0xac
    chainsaw::MotionJackSupplierAutoWalk__* _AutoWalkDatas; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

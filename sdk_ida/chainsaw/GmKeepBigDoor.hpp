#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionBigDoorLock;
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::GmKeepBigDoor : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    via::motion::MotionFsm2* _MotFsm; // 0x88
    chainsaw::GmOptionBigDoorLock* _OptionLock; // 0x90
}; // Size: 0x98
#pragma pack(pop)

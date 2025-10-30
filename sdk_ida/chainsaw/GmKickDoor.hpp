#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmKickDoor;
class chainsaw::ContextID;
class via::GameObject;
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::GmKickDoor : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmKickDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    via::vec3 _OffsetPosition; // 0x90
    char pad_ac[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb0
    via::motion::MotionFsm2* _MotFsm; // 0xb8
    chainsaw::ContextID* _User; // 0xc0
    char pad_c8[0x8];
}; // Size: 0xd0
#pragma pack(pop)

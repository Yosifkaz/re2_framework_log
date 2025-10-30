#pragma once
#include ".\GmDoorLockBase.hpp"
class chainsaw::GmThumbTurn;
class via::GameObject;
class System::Boolean__;
class chainsaw::ContextID;
class via::motion::MotionFsm2;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionOpen;
#pragma pack(push, 1)
class chainsaw::GmThumbTurn : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmThumbTurn* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    via::motion::MotionFsm2* _MotFsm; // 0xf0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xf8
    System::Boolean__* _ParentDoorMeahPartsEnable; // 0x100
    System::Boolean__* _BroDoorMeshPartsEnable; // 0x108
    int32_t _Rno; // 0x110
    char pad_114[0x4];
    chainsaw::GmOptionOpen* _Opt; // 0x118
}; // Size: 0x120
#pragma pack(pop)

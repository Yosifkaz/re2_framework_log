#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmCrank;
class chainsaw::ContextID;
class chainsaw::SetFlagSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::GmCrank : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCrank* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    float _WaitSec; // 0x90
    char pad_94[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    via::motion::MotionFsm2* _MotFsm; // 0xa0
    chainsaw::SetFlagSettings* _SetFlag; // 0xa8
    chainsaw::ContextID* _User; // 0xb0
    chainsaw::ContextID* _Shutter; // 0xb8
    float _CntSec; // 0xc0
    char pad_c4[0x4];
    via::GameObject* _ItemParts; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)

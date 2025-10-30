#pragma once
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class via::motion::MotionFsm2;
class chainsaw::ContextID;
class chainsaw::Ch6CommonHeadUpdater;
class chainsaw::GmDynamiteAction;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmDynamiteAction : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDynamiteAction* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class RNO__ {
    }; // Size: 0x0

    class RNO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Rno; // 0x90
    char pad_94[0x4];
    chainsaw::Ch6CommonHeadUpdater* _HeadUpdater; // 0x98
    via::motion::MotionFsm2* _MotionFsm; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::ContextID* _User; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

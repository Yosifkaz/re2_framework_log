#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmBulletRushPlayerControl;
class chainsaw::Ch6CommonHeadUpdater;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmBulletRushPlayerControl : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmBulletRushPlayerControl* __4__this; // 0x18
    }; // Size: 0x20

    class RNO__ {
    }; // Size: 0x0

    class RNO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ContextID* _User; // 0x98
    int32_t _Rno; // 0xa0
    char pad_a4[0x4];
    chainsaw::Ch6CommonHeadUpdater* _HeadUpdater; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

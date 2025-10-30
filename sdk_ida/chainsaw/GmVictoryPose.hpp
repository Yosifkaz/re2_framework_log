#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmVictoryPose;
class chainsaw::Ch6CommonHeadUpdater;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterDynamicMotionBankAttacher;
class via::motion::MotionFsm2;
#pragma pack(push, 1)
class chainsaw::GmVictoryPose : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass21_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmVictoryPose* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class RNO__ {
    }; // Size: 0x0

    class RNO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _PoseStartFlag; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb0
    chainsaw::ContextID* _User; // 0xb8
    int32_t _Rno; // 0xc0
    char pad_c4[0x4];
    chainsaw::Ch6CommonHeadUpdater* _HeadUpdater; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)

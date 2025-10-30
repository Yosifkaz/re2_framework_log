#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmLoopMotion2;
class chainsaw::ContextID;
class via::motion::MotionResourceHolder;
class chainsaw::InteractTriggerKey;
#pragma pack(push, 1)
class chainsaw::GmLoopMotion2 : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLoopMotion2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class HelperParam__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::motion::MotionResourceHolder* _MotionStart; // 0x90
    via::motion::MotionResourceHolder* _MotionLoop; // 0x98
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

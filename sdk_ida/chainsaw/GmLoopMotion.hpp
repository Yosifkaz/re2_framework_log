#pragma once
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class via::GameObject;
class via::motion::MotionResourceHolder;
class chainsaw::ContextID;
class chainsaw::GmLoopMotion;
class chainsaw::MotionJackSupplier;
class chainsaw::InteractTriggerKey;
#pragma pack(push, 1)
class chainsaw::GmLoopMotion : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLoopMotion* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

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
    via::motion::MotionResourceHolder* _MotionEnd; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

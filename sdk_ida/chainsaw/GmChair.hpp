#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InteractTriggerKey;
class chainsaw::ContextID;
class chainsaw::GmChair;
class via::GameObject;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmChair : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmChair* __4__this; // 0x10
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

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::InteractTriggerKey* _KeyCancel; // 0x98
}; // Size: 0xa0
#pragma pack(pop)

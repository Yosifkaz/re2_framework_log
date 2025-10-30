#pragma once
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class via::motion::MotionFsm2;
class chainsaw::InteractTriggerKey;
class chainsaw::GmDumpster;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmDumpster : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDumpster* __4__this; // 0x10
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
    via::motion::MotionFsm2* _MotFsm; // 0x98
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)

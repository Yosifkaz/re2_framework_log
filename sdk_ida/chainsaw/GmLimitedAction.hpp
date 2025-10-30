#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::ContextID;
class chainsaw::GmLimitedAction;
class via::GameObject;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmLimitedAction : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass3_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLimitedAction* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
}; // Size: 0x98
#pragma pack(pop)

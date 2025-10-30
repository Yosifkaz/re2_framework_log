#pragma once
#include ".\GmOMUnitBase.hpp"
class System::String;
class chainsaw::GmSwitchLever;
class chainsaw::CustomSwitchLever;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class System::Func_2_chainsaw::GmSwitchLever_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GmSwitchLever : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSwitchLever* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    System::String* _MapName; // 0x90
    chainsaw::PortrayalSettings* _Port; // 0x98
    chainsaw::MotionJackSupplier* _Jack; // 0xa0
    chainsaw::CustomSwitchLever* _Csl; // 0xa8
    int32_t _CallUseNum; // 0xb0
    int32_t _UseCounter; // 0xb4
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xb8
    System::Func_2_chainsaw::GmSwitchLever_System::Boolean_* _CheckInteract; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)

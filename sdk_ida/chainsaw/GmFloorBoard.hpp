#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::ContextID;
class chainsaw::GmFloorBoard;
class chainsaw::PlayerBaseContext;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmFloorBoard : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass12_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFloorBoard* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* context; // 0x30
    }; // Size: 0x38

    via::GameObject* _NailBoard; // 0x90
    chainsaw::PortrayalSettings* _Port; // 0x98
    chainsaw::MotionJackSupplier* _Jack; // 0xa0
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

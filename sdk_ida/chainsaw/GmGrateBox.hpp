#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmGrateBox;
class via::physics::Colliders;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::GmGrateBox : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmGrateBox* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::PlayerBaseContext* context; // 0x20
    }; // Size: 0x28

    bool _Interact; // 0x90
    char pad_91[0x7];
    via::physics::Colliders* _Cols; // 0x98
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    bool _CurOpen; // 0xb0
    char pad_b1[0x7];
    via::GameObject* _TurnTo; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)

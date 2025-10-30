#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmCannon;
class chainsaw::ContextID;
class chainsaw::GmOptionSleep;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmCannon : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCannon* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        via::GameObject* parent; // 0x18
        chainsaw::GmCannon* __4__this; // 0x20
    }; // Size: 0x28

    float _HoldDownSec; // 0x90
    char pad_94[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::GmOptionSleep* _OptSleep; // 0xa8
    chainsaw::ContextID* _User; // 0xb0
    chainsaw::ContextID* _RelationGm; // 0xb8
    via::vec3 _IconPos; // 0xc0
}; // Size: 0xdc
#pragma pack(pop)

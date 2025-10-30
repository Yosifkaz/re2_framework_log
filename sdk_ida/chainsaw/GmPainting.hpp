#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::ContextID;
class via::GameObject__;
class chainsaw::GmPainting;
class chainsaw::MotionJackSupplier;
class via::GameObject;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmPainting : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPainting* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    via::GameObject__* _JackPosObjs; // 0xa0
    chainsaw::ContextID* _User; // 0xa8
    via::GameObject* _UserBody; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

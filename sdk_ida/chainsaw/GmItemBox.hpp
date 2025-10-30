#pragma once
#include ".\GmOMUnitBase.hpp"
class via::GameObject;
class via::motion::TreeLayer;
class chainsaw::GmItemBox;
class chainsaw::ContextID;
class chainsaw::ClapperboardSettings;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmItemBox : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmItemBox* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    via::motion::TreeLayer* _Layer; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)

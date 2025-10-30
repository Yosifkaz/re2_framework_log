#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::CharacterContext;
class chainsaw::ContextID;
class chainsaw::GmAtticAccessDoor;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmAtticAccessDoor : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmAtticAccessDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xa0
    chainsaw::CharacterContext* _CharacterContext; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)

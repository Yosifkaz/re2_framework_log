#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmDoorPryopen;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmDoorPryopen : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorPryopen* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x98
    chainsaw::CharacterContext* _CharacterContext; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)

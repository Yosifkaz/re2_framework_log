#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::GmTowerCrane;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::ClapperboardSettings;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
class chainsaw::CharacterDynamicMotionBankAttacher;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmTowerCrane : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTowerCrane* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xa0
    chainsaw::CharacterContext* _CharacterContext; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::CharacterDynamicMotionBankAttacher* _ChDynamicMotAttacher; // 0xb8
    System::String* _MapName; // 0xc0
    bool _MapNeedCheckClearing; // 0xc8
    bool _IsUseGmPosition; // 0xc9
    char pad_ca[0x6];
    via::vec3 _MapPosition; // 0xd0
}; // Size: 0xec
#pragma pack(pop)

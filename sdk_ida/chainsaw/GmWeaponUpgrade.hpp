#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmWeaponMerchant;
class chainsaw::GmWeaponUpgrade;
class chainsaw::MotionJackSupplier;
class via::motion::MotionJackFsm2;
class chainsaw::ContextID;
class chainsaw::Timer;
class via::GameObject;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmWeaponUpgrade : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWeaponUpgrade* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    via::motion::MotionJackFsm2* _JackFsm; // 0xa0
    chainsaw::GmWeaponMerchant* _GmWeaponMerchant; // 0xa8
    via::GameObject* _UserObj; // 0xb0
    uint32_t _PlayID; // 0xb8
    bool _IsUIClosed; // 0xbc
    char pad_bd[0x3];
    chainsaw::Timer* _WaitUITimer; // 0xc0
    bool _IsWaitUIOpen_k__BackingField; // 0xc8
    char pad_c9[0x7];
}; // Size: 0xd0
#pragma pack(pop)

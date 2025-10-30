#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundContainerApp;
class System::Int32__;
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionHide;
class chainsaw::SofaParts__;
class chainsaw::WeaponCategory__;
#pragma pack(push, 1)
class chainsaw::GmSofa : public chainsaw::GmBase {
public:
    class AttrIndex__ {
    }; // Size: 0x0

    class AttrIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t DefaultLife; // 0x80
    bool AIMapSleepThenAfter; // 0x84
    char pad_85[0x3];
    chainsaw::PortrayalSettings* _Portrayal; // 0x88
    chainsaw::AIMapEffectorApplier* _AIMapEffApp; // 0x90
    chainsaw::SoundContainerApp* _Snd; // 0x98
    chainsaw::GmOptionHide* _OptionHide; // 0xa0
    chainsaw::SofaParts__* _Parts; // 0xa8
    System::Int32__* _Life; // 0xb0
    int32_t _AttackCnt; // 0xb8
    int32_t _BreakLevel; // 0xbc
    chainsaw::WeaponCategory__* _BreakWeaponCategory; // 0xc0
    bool _Hide; // 0xc8
    bool _UseDamageVec; // 0xc9
    char pad_ca[0x6];
    via::vec3 _DamagePos; // 0xd0
    char pad_ec[0x4];
    float _RigidAddForceRate; // 0xf0
    char pad_f4[0xc];
}; // Size: 0x100
#pragma pack(pop)

#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmStaggerWithCarriedPartner;
class Handle;
class chainsaw::PlayerBaseContext;
class chainsaw::CharacterContext;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmStaggerWithCarriedPartner : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmStaggerWithCarriedPartner* __4__this; // 0x10
        chainsaw::PlayerBaseContext* player; // 0x18
        chainsaw::CharacterContext* partner; // 0x20
    }; // Size: 0x28

    bool _Adsorb; // 0x90
    char pad_91[0xf];
    via::vec3 _AdsorptionPosition; // 0xa0
    char pad_bc[0x4];
    bool _OccupyCamera; // 0xc0
    bool _DisableCharacterCollision; // 0xc1
    char pad_c2[0x6];
    chainsaw::ContextID* _OccupiedChMainSeatUser; // 0xc8
    chainsaw::ContextID* _OccupiedChSubSeatUser; // 0xd0
    chainsaw::ContextID* _OccupiedGmMainSeatUser; // 0xd8
    chainsaw::ContextID* _OccupiedGmSubSeatUser; // 0xe0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xe8
    chainsaw::MotionJackSupplier::Handle* _PlayerJackHandle; // 0xf0
    chainsaw::MotionJackSupplier::Handle* _PartnerJackHandle; // 0xf8
}; // Size: 0x100
#pragma pack(pop)

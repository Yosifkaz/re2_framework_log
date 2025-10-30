#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmWindowBarricadeBase__;
class chainsaw::HitController;
class chainsaw::GmWindow;
class via::physics::Colliders;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmWindowBarricadeBase : public chainsaw::GmOMUnitBase {
public:
    int32_t _MaxDurability; // 0x90
    char pad_94[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::HitController* _HitCtrl; // 0xa0
    via::physics::Colliders* _Colls; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    int32_t _CurrentDurability; // 0xb8
    char pad_bc[0x4];
    chainsaw::GmWindow* _Parent; // 0xc0
    chainsaw::GmWindowBarricadeBase__* _Colleagues; // 0xc8
    uint32_t _ColleaguesCnt; // 0xd0
    char pad_d4[0xc];
    via::vec3 _Position; // 0xe0
}; // Size: 0xfc
#pragma pack(pop)

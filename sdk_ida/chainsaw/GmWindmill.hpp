#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::HitController;
class chainsaw::GmFallDown;
#pragma pack(push, 1)
class chainsaw::GmWindmill : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HitController* _HitCtrl; // 0x80
    chainsaw::PortrayalSettings* _Port; // 0x88
    via::GameObject* _Fan; // 0x90
    via::GameObject* _Cage; // 0x98
    via::GameObject* _Cesspool; // 0xa0
    chainsaw::GmFallDown* _GmFallDown; // 0xa8
    int32_t _Routine; // 0xb0
    int32_t _Rno; // 0xb4
    float _PoolRadius; // 0xb8
    char pad_bc[0x4];
    via::Joint* _CageJoint; // 0xc0
    char pad_c8[0x8];
    via::vec3 _DropOffset; // 0xd0
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)

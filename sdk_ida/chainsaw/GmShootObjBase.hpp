#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::HitController;
class System::String;
class via::dynamics::RigidBodySet;
class chainsaw::GmOptionHide;
#pragma pack(push, 1)
class chainsaw::GmShootObjBase : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    chainsaw::HitController* _HitCtrl; // 0x88
    chainsaw::PortrayalSettings* _Port; // 0x90
    chainsaw::GmOptionHide* _Hide; // 0x98
    via::GameObject* _BreakObj; // 0xa0
    int32_t _BreakLevel; // 0xa8
    bool _PLOnly; // 0xac
    char pad_ad[0x3];
    via::dynamics::RigidBodySet* _Rigid; // 0xb0
    System::String* _RigidObjName; // 0xb8
    bool _UseDamageVec; // 0xc0
    char pad_c1[0xf];
    via::vec3 _DamagePos; // 0xd0
    char pad_ec[0x4];
    float _RigidAddForceRate; // 0xf0
    char pad_f4[0xc];
}; // Size: 0x100
#pragma pack(pop)

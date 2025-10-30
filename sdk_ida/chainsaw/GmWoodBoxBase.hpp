#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class Param;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmOptionNoNaviCut;
class via::dynamics::RigidBodySet;
class chainsaw::HitController;
class chainsaw::SoundContainerApp;
class chainsaw::GmWoodBoxUserdataBase;
#pragma pack(push, 1)
class chainsaw::GmWoodBoxBase : public chainsaw::GmOMUnitBase {
public:
    class FragileCastRayResult : public chainsaw::AppObjectBase {
    public:
        via::vec3 P0; // 0x10
        char pad_2c[0x4];
        bool Hit; // 0x30
        char pad_31[0x7];
        via::GameObject* GameObject; // 0x38
        via::vec3 Position; // 0x40
    }; // Size: 0x5c

    class BreakLevel__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BreakLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t Rno; // 0x94
    via::dynamics::RigidBodySet* _RigidBody; // 0x98
    chainsaw::HitController* _HitCtrl; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    chainsaw::SoundContainerApp* _Snd; // 0xb0
    chainsaw::CheckFlagSettings::Param* _CheckFlag; // 0xb8
    chainsaw::GmOptionNoNaviCut* _NoNaviCut; // 0xc0
    uint32_t _RigidBodyHandle; // 0xc8
    float CastRaySerachFragile; // 0xcc
    bool IsSaveLoad; // 0xd0
    char pad_d1[0x3];
    int32_t _SetDisableTimer; // 0xd4
    int32_t _SetDisableCounter; // 0xd8
    bool _IsSetDisable; // 0xdc
    char pad_dd[0x3];
    via::vec3 _Wind; // 0xe0
    bool IsBreakOnly; // 0xfc
    bool _UseDamageVec; // 0xfd
    char pad_fe[0x2];
    via::vec3 _DamagePos; // 0x100
    char pad_11c[0x4];
    float _RigidAddForceRate; // 0x120
    char pad_124[0xc];
}; // Size: 0x130
#pragma pack(pop)

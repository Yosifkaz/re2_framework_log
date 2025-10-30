#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class via::dynamics::RigidBodySet;
class chainsaw::HitController;
class chainsaw::SoundContainerApp;
class chainsaw::GmWoodBoxUserdataBase;
#pragma pack(push, 1)
class chainsaw::GmRailCarBarricade : public chainsaw::GmBase {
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

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t Rno; // 0x84
    via::dynamics::RigidBodySet* _RigidBody; // 0x88
    chainsaw::HitController* _HitCtrl; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::SoundContainerApp* _Snd; // 0xa0
    uint32_t _RigidBodyHandle; // 0xa8
    float _CastRayBasementOffset; // 0xac
    float _CastRaySerachFragile; // 0xb0
    char pad_b4[0xc];
    via::vec3 _Wind; // 0xc0
    bool _IsBreakOnly; // 0xdc
    bool _UseDamageVec; // 0xdd
    char pad_de[0x2];
    via::vec3 _DamagePos; // 0xe0
    char pad_fc[0x4];
    float _RigidAddForceRateRailCar; // 0x100
    float _RigidAddForceRateWeapon; // 0x104
    via::GameObject* _ObjBefore; // 0x108
    via::GameObject* _ObjAfter; // 0x110
    via::GameObject* _ObjAfterBreak; // 0x118
    chainsaw::HitController* _HitCtrlAfter; // 0x120
    chainsaw::SoundContainerApp* _SndAfter; // 0x128
    int32_t _DamageWeaponID; // 0x130
    char pad_134[0xc];
}; // Size: 0x140
#pragma pack(pop)

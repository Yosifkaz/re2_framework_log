#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmWeaponTypeUserdata;
class Param;
class chainsaw::PortrayalSettings;
class via::GameObject;
class via::physics::Colliders;
class chainsaw::HitController;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::GmOilDrum : public chainsaw::GmBase {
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
    via::render::Mesh* _Mesh; // 0x90
    via::physics::Colliders* _Colliders; // 0x98
    via::GameObject* _EffectObj; // 0xa0
    chainsaw::PortrayalSettings* _Port; // 0xa8
    via::GameObject* _MainCamera; // 0xb0
    chainsaw::CheckFlagSettings::Param* _BreakFlag; // 0xb8
    bool IsChangeEffectRot; // 0xc0
    char pad_c1[0x3];
    int32_t _BreakLevel; // 0xc4
    bool _check; // 0xc8
    char pad_c9[0x7];
    chainsaw::GmWeaponTypeUserdata* _Data; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)

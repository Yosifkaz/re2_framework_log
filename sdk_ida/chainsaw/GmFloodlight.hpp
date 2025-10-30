#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
class via::render::SpotLight;
class System::String__;
class Param;
class chainsaw::SetFlagSettings;
class via::physics::Collider;
class chainsaw::HitController;
class via::Joint__;
class via::effect::script::ObjectEffectManager;
class via::physics::CapsuleShape;
class via::GameObject;
class chainsaw::GmOptionFloodlight;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::GmFloodlight : public chainsaw::GmBase {
public:
    class PosData__ {
    }; // Size: 0x0

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        int32_t nextidx; // 0x10
    }; // Size: 0x14

    class PosData : public chainsaw::AppObjectBase {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    System::String__* CheckPlJointName; // 0x80
    via::physics::Collider* _Col; // 0x88
    via::render::SpotLight* _SpotLight; // 0x90
    chainsaw::SetFlagSettings* _SetFlag; // 0x98
    chainsaw::CheckFlagSettings::Param* _CheckFlag; // 0xa0
    chainsaw::HitController* _HitCtrl; // 0xa8
    via::effect::script::ObjectEffectManager* _Effect; // 0xb0
    via::physics::CapsuleShape* _ColCapsule; // 0xb8
    via::GameObject* _ObjBefore; // 0xc0
    via::GameObject* _ObjAfter; // 0xc8
    via::Joint__* _JntYaw; // 0xd0
    via::Joint__* _JntPitch; // 0xd8
    via::mat4 _InvMatJoint; // 0xe0
    char pad_130[0x30];
    float _Speed; // 0x160
    float _SpeedMax; // 0x164
    float _WaitSec; // 0x168
    float _WaitTimer; // 0x16c
    chainsaw::GmOptionFloodlight* _Option; // 0x170
    bool _Init; // 0x178
    char pad_179[0x3];
    int32_t _Rno; // 0x17c
    int32_t _PosIndex; // 0x180
    float _Progress; // 0x184
    float _Distance; // 0x188
    char pad_18c[0x4];
    via::vec3 _SpotPos; // 0x190
    char pad_1ac[0x4];
    via::GameObject* _CheckFoundPlayer; // 0x1b0
    via::effect::script::CreatedEffectContainer* _CreatedEff; // 0x1b8
}; // Size: 0x1c0
#pragma pack(pop)

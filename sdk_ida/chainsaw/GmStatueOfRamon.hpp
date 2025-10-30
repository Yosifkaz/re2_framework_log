#pragma once
#include "..\via\vec3.hpp"
#include "..\via\OBB.hpp"
#include "..\System\Guid.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::PortrayalSettings;
class ScaffoldMoveParam;
class via::physics::Collider__;
class HeadRotationParam;
class via::dynamics::RigidBodySet;
class chainsaw::SoundContainerApp;
class chainsaw::GmStatueOfRamonConfigureUserdata;
class via::render::Primitive;
class via::GameObject;
class chainsaw::GmStatueOfRamonUserdata;
class chainsaw::HitController;
class FireBlessMoveParam;
class FireBlessAttackParam;
class DamageInfo;
class System::String;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmStatueOfRamon : public chainsaw::GmBase {
public:
    class Area : public chainsaw::AppObjectBase {
    public:
        int32_t _CheckType; // 0x10
        char pad_14[0xc];
        via::OBB Box; // 0x20
        char pad_8c[0x4];
    }; // Size: 0x90

    class BreakPartsParamSettings : public chainsaw::AppObjectBase {
    public:
        float _BreakImpact; // 0x10
        char pad_14[0xc];
        via::vec3 _BreakDir; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class Phase__ {
    }; // Size: 0x0

    class PhaseCheckType__ {
    }; // Size: 0x0

    class PhaseCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmStatueOfRamon::Area* _StartingArea; // 0x80
    chainsaw::GmStatueOfRamon::Area* _Round2StartingArea; // 0x88
    chainsaw::GmStatueOfRamon::Area* _EndArea; // 0x90
    chainsaw::GmStatueOfRamon::BreakPartsParamSettings* _BreakPartsParam; // 0x98
    chainsaw::GmStatueOfRamonConfigureUserdata* _ConfigureUserData; // 0xa0
    chainsaw::GmStatueOfRamonUserdata* _UserData; // 0xa8
    int32_t _CurrentPhase; // 0xb0
    char pad_b4[0x4];
    chainsaw::GmStatueOfRamonDefinition::ScaffoldMoveParam* _ScaffoldMoveParam; // 0xb8
    chainsaw::GmStatueOfRamonDefinition::HeadRotationParam* _HeadRotateParam; // 0xc0
    chainsaw::GmStatueOfRamonDefinition::FireBlessMoveParam* _FireBlessParam; // 0xc8
    chainsaw::GmStatueOfRamonDefinition::FireBlessAttackParam* _FireAttackParam; // 0xd0
    chainsaw::HitController::DamageInfo* _DamageInfo; // 0xd8
    System::String* _HeadJointName; // 0xe0
    via::Joint* _HeadJoint; // 0xe8
    via::GameObject* _HeadObject; // 0xf0
    via::GameObject* _BrokenHeadObject; // 0xf8
    via::GameObject* _BreakPartsObject; // 0x100
    via::physics::Collider__* _AttackColliders; // 0x108
    float _DefaultPosY; // 0x110
    float _MoveTimeCounter; // 0x114
    float _MoveTime; // 0x118
    float _BlessTimeCounter; // 0x11c
    float _BlessTime; // 0x120
    float _BreakPartsCounter; // 0x124
    int32_t _Rno; // 0x128
    int32_t _BlessRno; // 0x12c
    int32_t _BreakRno; // 0x130
    bool _RotateReverse; // 0x134
    char pad_135[0x3];
    via::GameObject* _FireObject; // 0x138
    via::render::Primitive* _FirePrimitive; // 0x140
    chainsaw::HitController* _HitController; // 0x148
    chainsaw::PortrayalSettings* _Portrayal; // 0x150
    chainsaw::SoundContainerApp* _Snd; // 0x158
    via::dynamics::RigidBodySet* _BreakPartsRbSet; // 0x160
}; // Size: 0x168
#pragma pack(pop)

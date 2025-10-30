#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::effect::script::ObjectEffectManager;
class via::render::Mesh;
class chainsaw::GmBase;
class chainsaw::SoundContainerApp;
class via::Joint;
class via::GameObject;
class via::effect::script::CreatedEffectContainer;
class via::physics::Collider__;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CatapultStone : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class AttackType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AttackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _HitDamage; // 0x50
    bool _HitEffect; // 0x51
    bool _AttackToGm; // 0x52
    char pad_53[0x1];
    float _TimeTravel4NoEff; // 0x54
    float _TimeBurn; // 0x58
    float _TimeEffect; // 0x5c
    via::render::Mesh* _Mesh; // 0x60
    via::effect::script::ObjectEffectManager* _Effect; // 0x68
    chainsaw::SoundContainerApp* _Snd; // 0x70
    via::GameObject* _EffOwner; // 0x78
    chainsaw::GmBase* _Owner; // 0x80
    via::Joint* _Joint; // 0x88
    via::vec3 _Dir; // 0x90
    char pad_ac[0x4];
    via::physics::Collider__* _ColAttack; // 0xb0
    char pad_b8[0x8];
    via::vec3 _InitPos; // 0xc0
    char pad_dc[0x4];
    chainsaw::PortrayalSettings* _StonePort; // 0xe0
    int32_t _Routine; // 0xe8
    int32_t _Rno0_k__BackingField; // 0xec
}; // Size: 0xf0
#pragma pack(pop)

#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Enum.hpp"
#include ".\ShellBase.hpp"
class chainsaw::BombShellGenerator;
class via::physics::Collidable;
class via::effect::script::ObjectEffectManager;
class via::effect::script::CreatedEffectContainer;
class System::String;
#pragma pack(push, 1)
class chainsaw::RocketLauncherShell : public chainsaw::ShellBase {
public:
    class RocketLauncherBombEffectID__ {
    }; // Size: 0x0

    class RocketLauncherBulletEffectType__ {
    }; // Size: 0x0

    class RocketLauncherBombEffectID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RocketLauncherBulletEffectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_c0[0xd0];
    float _ReticleFitPoint_k__BackingField; // 0x190
    char pad_194[0x4];
    via::physics::Collidable* _Collidable_k__BackingField; // 0x198
    chainsaw::BombShellGenerator* _BombShellGenerator_k__BackingField; // 0x1a0
    bool _IsFinish_k__BackingField; // 0x1a8
    bool _IsEnd_k__BackingField; // 0x1a9
    bool _IsEmitEffect_k__BackingField; // 0x1aa
    char pad_1ab[0x1];
    int32_t _BombEffectID_k__BackingField; // 0x1ac
    int32_t _BulletEffectType_k__BackingField; // 0x1b0
    uint32_t _EffectMaterialID_k__BackingField; // 0x1b4
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x1b8
    System::String* BombShellGeneratorName; // 0x1c0
    via::effect::script::CreatedEffectContainer* BulletEffectContainer; // 0x1c8
    System::Nullable_1_via::vec3_ HitPos; // 0x1d0
}; // Size: 0x20c
#pragma pack(pop)

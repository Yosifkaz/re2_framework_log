#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Enum.hpp"
#include ".\ShellBase.hpp"
class via::physics::Collidable;
class chainsaw::BombShellGenerator;
class via::effect::script::ObjectEffectManager;
class via::dynamics::RigidBodySet;
class via::effect::script::CreatedEffectContainer;
class System::String;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GrenadeShell : public chainsaw::ShellBase {
public:
    class GrenadeBombEffectID__ {
    }; // Size: 0x0

    class GrenadeBulletEffectType__ {
    }; // Size: 0x0

    class GrenadeBombEffectID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GrenadeBulletEffectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_c0[0xd0];
    uint32_t STATE_STATIC; // 0x190
    uint32_t STATE_DYNAMIC; // 0x194
    uint32_t STATE_KEYFRAME; // 0x198
    uint32_t STATE_DISABLE; // 0x19c
    int32_t _AmmoID; // 0x1a0
    float _ReticleFitPoint_k__BackingField; // 0x1a4
    via::physics::Collidable* _Collidable_k__BackingField; // 0x1a8
    chainsaw::BombShellGenerator* _BombShellGenerator_k__BackingField; // 0x1b0
    bool _IsFinish_k__BackingField; // 0x1b8
    bool _IsEnd_k__BackingField; // 0x1b9
    bool _IsEmitEffect_k__BackingField; // 0x1ba
    char pad_1bb[0x1];
    int32_t _BombEffectID_k__BackingField; // 0x1bc
    int32_t _BulletEffectType_k__BackingField; // 0x1c0
    uint32_t _EffectMaterialID_k__BackingField; // 0x1c4
    bool _ShouldSkipGenerateBomb_k__BackingField; // 0x1c8
    char pad_1c9[0x7];
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x1d0
    System::String* GrenadeType; // 0x1d8
    bool IsStopped; // 0x1e0
    char pad_1e1[0x7];
    via::effect::script::CreatedEffectContainer* SmokeEffectContainer; // 0x1e8
    System::Nullable_1_via::vec3_ HitPos; // 0x1f0
    char pad_22c[0x4];
    via::vec3 _StartHoldPos; // 0x230
    bool _IsAdvance; // 0x24c
    char pad_24d[0xf];
}; // Size: 0x25c
#pragma pack(pop)

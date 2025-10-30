#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\ShellBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BombShellGenerator;
class via::physics::Collidable;
class via::effect::script::CreatedEffectContainer;
class System::Object;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::HelicopterRocketLauncherShell : public chainsaw::ShellBase {
public:
    class ILauncherSlot : public via::clr::ManagedObject {
    }; // Size: 0x10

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
    via::physics::Collidable* _Collidable_k__BackingField; // 0x190
    chainsaw::BombShellGenerator* _BombShellGenerator_k__BackingField; // 0x198
    bool _IsFinish_k__BackingField; // 0x1a0
    bool _IsEnd_k__BackingField; // 0x1a1
    bool _IsEmitEffect_k__BackingField; // 0x1a2
    char pad_1a3[0x1];
    int32_t _BombEffectID_k__BackingField; // 0x1a4
    int32_t _BulletEffectType_k__BackingField; // 0x1a8
    uint32_t _EffectMaterialID_k__BackingField; // 0x1ac
    via::vec3 _TargetPosition_k__BackingField; // 0x1b0
    char pad_1cc[0x4];
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x1d0
    via::effect::script::CreatedEffectContainer* BulletEffectContainer; // 0x1d8
    System::Nullable_1_via::vec3_ HitPos; // 0x1e0
    char pad_21c[0x10];
}; // Size: 0x22c
#pragma pack(pop)

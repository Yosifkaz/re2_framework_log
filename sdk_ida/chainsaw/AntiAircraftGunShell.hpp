#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\ShellBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::physics::Collidable;
class via::effect::script::ObjectEffectManager;
class chainsaw::BombShellGenerator;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::AntiAircraftGunShell : public chainsaw::ShellBase {
public:
    class IAntiAircraftShellSlot : public via::clr::ManagedObject {
    }; // Size: 0x10

    char pad_c0[0xd0];
    via::physics::Collidable* _Collidable_k__BackingField; // 0x190
    chainsaw::BombShellGenerator* _BombShellGenerator_k__BackingField; // 0x198
    bool _IsFinish_k__BackingField; // 0x1a0
    bool _IsEnd_k__BackingField; // 0x1a1
    bool _IsEmitEffect_k__BackingField; // 0x1a2
    char pad_1a3[0x1];
    uint32_t _EffectMaterialID_k__BackingField; // 0x1a4
    char pad_1a8[0x8];
    via::vec3 _TargetPosition_k__BackingField; // 0x1b0
    char pad_1cc[0x4];
    System::Nullable_1_via::vec3_ HitPos; // 0x1d0
}; // Size: 0x20c
#pragma pack(pop)

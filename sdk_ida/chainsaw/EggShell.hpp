#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Enum.hpp"
#include ".\ShellBase.hpp"
class via::physics::Collidable;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::EggShell : public chainsaw::ShellBase {
public:
    class EggEffectID__ {
    }; // Size: 0x0

    class EggEffectID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_c0[0xd0];
    via::physics::Collidable* _Collidable_k__BackingField; // 0x190
    int32_t _BombEffectID_k__BackingField; // 0x198
    uint32_t _EffectMaterialID_k__BackingField; // 0x19c
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x1a0
    int32_t _AmmoID; // 0x1a8
    char pad_1ac[0x4];
    System::Nullable_1_via::vec3_ HitPos; // 0x1b0
    char pad_1ec[0x4];
}; // Size: 0x1f0
#pragma pack(pop)

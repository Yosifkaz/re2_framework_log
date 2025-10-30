#pragma once
#include "..\mat4.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\Color.hpp"
#include "..\vec3.hpp"
#include "..\vec4.hpp"
#include "..\..\System\Enum.hpp"
class via::GameObject;
#pragma pack(push, 1)
class via::behavior::EffectEvent : public via::clr::ManagedObject {
public:
    class LifeState__ {
    }; // Size: 0x0

    class LifeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _GameObject; // 0x10
    uint32_t _ActiveParticleCount; // 0x18
    uint32_t _MaxParticleNum; // 0x1c
    via::vec3 _EmitterPosition; // 0x20
    char pad_3c[0x34];
    via::vec3 _ParticleDirection; // 0x70
    char pad_8c[0x34];
    via::Color _BaseColor; // 0xc0
    int32_t _ParticleLifeState; // 0xd4
    bool _LastSpawned; // 0xd8
    bool _ActionBehavior; // 0xd9
    char pad_da[0x6];
    via::vec4 _UVRect; // 0xe0
}; // Size: 0x100
#pragma pack(pop)

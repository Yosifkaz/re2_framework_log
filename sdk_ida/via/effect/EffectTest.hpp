#pragma once
#include "..\vec3.hpp"
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\ValueType.hpp"
#include "..\Color.hpp"
#include "..\mat4.hpp"
#include "..\..\System\Enum.hpp"
class via::GameObject;
#pragma pack(push, 1)
class via::effect::EffectTest : public via::clr::ManagedObject {
public:
    class ParticleStructure : public System::ValueType {
    public:
        via::vec3 position; // 0x10
        char pad_2c[0x4];
        via::vec3 scale; // 0x30
        char pad_4c[0x4];
        via::Color color; // 0x50
    }; // Size: 0x64

    class ParticleStructure__ {
    }; // Size: 0x0

    class EmitterLifeState__ {
    }; // Size: 0x0

    class PtLifeState__ {
    }; // Size: 0x0

    class PtLifeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EmitterLifeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* GameObject; // 0x10
    uint32_t MaxParticleNum; // 0x18
    char pad_1c[0x4];
    via::vec3 EmitterPosition; // 0x20
    char pad_3c[0x44];
}; // Size: 0x80
#pragma pack(pop)

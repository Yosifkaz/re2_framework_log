#pragma once
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_via::effect::script::SoundEffectEvent::ParticleData_;
#pragma pack(push, 1)
class via::effect::script::SoundEffectEvent : public via::behavior::EffectEvent {
public:
    class ParticleData : public via::clr::ManagedObject {
    public:
        via::GameObject* GameObject; // 0x10
        bool Active; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class ParticleData__ {
    }; // Size: 0x0

    bool FixedPosition; // 0x100
    char pad_101[0x7];
    via::GameObject* Target; // 0x108
    System::Collections::Generic::List_1_via::effect::script::SoundEffectEvent::ParticleData_* ParticleDatas; // 0x110
    float MaxDistanceSq; // 0x118
    bool Enable; // 0x11c
    char pad_11d[0x3];
    uint32_t ParticleSounds; // 0x120
    char pad_124[0x4];
    via::GameObject* Owner; // 0x128
}; // Size: 0x130
#pragma pack(pop)

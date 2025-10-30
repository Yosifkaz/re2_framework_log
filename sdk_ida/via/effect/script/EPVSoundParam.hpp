#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::GameObject;
class ParticleData;
#pragma pack(push, 1)
class via::effect::script::EPVSoundParam : public via::clr::ManagedObject {
public:
    uint32_t TriggerId; // 0x10
    char pad_14[0x4];
    via::GameObject* Owner; // 0x18
    int32_t CallClassType; // 0x20
    bool ApplyPosInfo; // 0x24
    char pad_25[0x3];
    via::GameObject* EffectGameObject; // 0x28
    via::effect::script::SoundEffectEvent::ParticleData* ParticleData; // 0x30
}; // Size: 0x38
#pragma pack(pop)

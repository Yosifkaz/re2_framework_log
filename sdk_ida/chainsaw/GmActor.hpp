#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
class chainsaw::GimmickActorMessageSpeakerRegister;
class chainsaw::GimmickActorCharacterUpdater;
#pragma pack(push, 1)
class chainsaw::GmActor : public chainsaw::GmBase {
public:
    chainsaw::GimmickActorCharacterUpdater* _CharacterUpdater_k__BackingField; // 0x80
    chainsaw::GimmickActorMessageSpeakerRegister* _MessageSpeakerRegister_k__BackingField; // 0x88
    via::vec3 _beginTransformPosition; // 0x90
    char pad_ac[0x4];
    via::vec3 _beginTransformLocalScale; // 0xb0
}; // Size: 0xcc
#pragma pack(pop)

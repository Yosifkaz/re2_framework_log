#pragma once
#include "..\..\vec3.hpp"
#include "..\..\motion\Tracks.hpp"
class System::String;
#pragma pack(push, 1)
class via::effect::script::VFXRangeTrack : public via::motion::Tracks {
public:
    System::String* EffectId; // 0x10
    bool ActorMotion; // 0x18
    char pad_19[0x3];
    int32_t DataContainerId; // 0x1c
    int32_t InvervalFrame; // 0x20
    char pad_24[0xc];
    via::vec3 Offset; // 0x30
    char pad_4c[0x4];
    via::vec3 Scale; // 0x50
    char pad_6c[0x4];
    via::vec3 OffsetRandom; // 0x70
    char pad_8c[0x4];
    float ScaleRandom; // 0x90
    bool UseJackedOwnDatanContainer; // 0x94
    char pad_95[0x3];
    float SearchTerrainDistance; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)

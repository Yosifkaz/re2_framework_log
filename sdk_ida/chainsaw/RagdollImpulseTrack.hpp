#pragma once
#include "..\via\vec3.hpp"
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::RagdollImpulseTrack : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0xb];
    via::vec3 _Impulse; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)

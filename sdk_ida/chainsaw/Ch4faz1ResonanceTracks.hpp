#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz1ResonanceTracks : public chainsaw::AppTracksBase {
public:
    bool _Resonance; // 0x14
    bool _StartIllusionField; // 0x15
    bool _StartIllusionEffect; // 0x16
    bool _StartScreechEffect; // 0x17
    bool _StartScreechEffectChp1; // 0x18
}; // Size: 0x19
#pragma pack(pop)

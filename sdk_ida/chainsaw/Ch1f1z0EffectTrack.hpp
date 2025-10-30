#pragma once
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0EffectTrack : public chainsaw::AppTracksBase {
public:
    char pad_14[0x4];
    System::String* _EffectID; // 0x18
}; // Size: 0x20
#pragma pack(pop)

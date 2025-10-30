#pragma once
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GimmickSequenceTrack_Linear : public chainsaw::AppTracksBase {
public:
    char pad_14[0x4];
    System::String* KeyName; // 0x18
    float Value; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)

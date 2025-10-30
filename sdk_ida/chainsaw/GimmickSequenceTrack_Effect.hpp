#pragma once
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GimmickSequenceTrack_Effect : public chainsaw::AppTracksBase {
public:
    uint32_t EffectID; // 0x14
    System::String* ParentObjectPath; // 0x18
    bool Set; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)

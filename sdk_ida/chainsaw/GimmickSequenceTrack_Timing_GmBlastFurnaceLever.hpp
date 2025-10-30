#pragma once
#include ".\AppTracksBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GimmickSequenceTrack_Timing_GmBlastFurnaceLever : public chainsaw::AppTracksBase {
public:
    char pad_14[0x4];
    System::String* KeyName; // 0x18
    bool Set; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)

#pragma once
#include ".\AppTracksBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::ActionTracks : public chainsaw::AppTracksBase {
public:
    char pad_14[0x4];
    chainsaw::NameHash* _Action; // 0x18
    bool _Enabled; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)

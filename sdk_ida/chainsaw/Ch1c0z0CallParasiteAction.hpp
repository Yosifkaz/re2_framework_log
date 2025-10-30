#pragma once
#include ".\AppTracksBase.hpp"
class chainsaw::character::ch1c0z0::ParasiteCallActionInfo;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0CallParasiteAction : public chainsaw::AppTracksBase {
public:
    bool _Enable; // 0x14
    char pad_15[0x3];
    chainsaw::character::ch1c0z0::ParasiteCallActionInfo* _ParasiteCallActionInfo; // 0x18
}; // Size: 0x20
#pragma pack(pop)

#pragma once
#include ".\AppTracksBase.hpp"
#pragma pack(push, 1)
class chainsaw::ConstActionTargetReleaseTracks : public chainsaw::AppTracksBase {
public:
    bool _IsIsReleaseTrigger; // 0x14
}; // Size: 0x15
#pragma pack(pop)

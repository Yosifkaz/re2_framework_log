#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::SoundDetectionUserData;
class chainsaw::SoundDetectionTableUserData;
#pragma pack(push, 1)
class chainsaw::SoundDetectionManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::SoundDetectionUserData* _SoundDetectionUserData; // 0x50
    chainsaw::SoundDetectionTableUserData* _SoundDetectionTableUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)

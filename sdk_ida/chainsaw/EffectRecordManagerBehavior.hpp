#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PlatformDecalUserData;
#pragma pack(push, 1)
class chainsaw::EffectRecordManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PlatformDecalUserData* _PlatformDecalUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include ".\CharacterBodyUpdater.hpp"
class chainsaw::Accessor_Ch0CommonMFsmUserVariables;
class chainsaw::DampingRangeFloat;
#pragma pack(push, 1)
class chainsaw::NpcBodyUpdater : public chainsaw::CharacterBodyUpdater {
public:
    chainsaw::DampingRangeFloat* _WatchAngle_k__BackingField; // 0x210
}; // Size: 0x218
#pragma pack(pop)

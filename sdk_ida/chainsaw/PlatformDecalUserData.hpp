#pragma once
#include ".\AppUserdataBase.hpp"
class DecalLimit;
#pragma pack(push, 1)
class chainsaw::PlatformDecalUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::EffectRecordManager::DecalLimit* _PCDecalLimit; // 0x20
    chainsaw::EffectRecordManager::DecalLimit* _PS5DecalLimit; // 0x28
    chainsaw::EffectRecordManager::DecalLimit* _PS4DecalLimit; // 0x30
}; // Size: 0x38
#pragma pack(pop)

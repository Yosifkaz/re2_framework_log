#pragma once
#include ".\AppBehaviorBase.hpp"
class share::AppGraphicsOptionUserData;
#pragma pack(push, 1)
class share::AppGraphicsOptionManagerBehavior : public share::AppBehaviorBase {
public:
    share::AppGraphicsOptionUserData* _SettingAsset; // 0x50
}; // Size: 0x58
#pragma pack(pop)

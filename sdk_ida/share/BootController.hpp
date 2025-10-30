#pragma once
#include ".\AppBehaviorBase.hpp"
class share::BootSettingsUserData;
#pragma pack(push, 1)
class share::BootController : public share::AppBehaviorBase {
public:
    share::BootSettingsUserData* _BootSettingsUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)

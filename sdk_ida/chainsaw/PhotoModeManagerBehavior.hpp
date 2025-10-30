#pragma once
#include "..\share\AppBehaviorBase.hpp"
class chainsaw::PhotoModeUserData;
#pragma pack(push, 1)
class chainsaw::PhotoModeManagerBehavior : public share::AppBehaviorBase {
public:
    chainsaw::PhotoModeUserData* Userdata; // 0x50
}; // Size: 0x58
#pragma pack(pop)

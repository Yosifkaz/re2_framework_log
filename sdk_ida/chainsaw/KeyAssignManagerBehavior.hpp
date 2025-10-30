#pragma once
#include "..\share\AppBehaviorBase.hpp"
class chainsaw::KeyAssignSettingsUserData;
#pragma pack(push, 1)
class chainsaw::KeyAssignManagerBehavior : public share::AppBehaviorBase {
public:
    chainsaw::KeyAssignSettingsUserData* _UserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ShellDummyManageUserData;
#pragma pack(push, 1)
class chainsaw::ShellManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ShellDummyManageUserData* _ShellDummyManageUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)

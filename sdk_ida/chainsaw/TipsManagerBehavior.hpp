#pragma once
#include "..\share\AppBehaviorBase.hpp"
class chainsaw::LoadingGuiUserdata;
#pragma pack(push, 1)
class chainsaw::TipsManagerBehavior : public share::AppBehaviorBase {
public:
    chainsaw::LoadingGuiUserdata* _LoadingUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::StreamingPriorityUserData;
#pragma pack(push, 1)
class chainsaw::StreamingTextureManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::StreamingPriorityUserData* _UserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)

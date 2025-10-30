#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::NpcHolder;
#pragma pack(push, 1)
class chainsaw::NpcTargetHolder : public chainsaw::AppBehaviorBase {
public:
    chainsaw::NpcHolder* _Holder; // 0x50
}; // Size: 0x58
#pragma pack(pop)

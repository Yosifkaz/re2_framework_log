#pragma once
#include ".\AppEventBehaviorBase.hpp"
class chainsaw::IAppEventManagerBehaviorExBridge;
#pragma pack(push, 1)
class chainsaw::AppEventManagerBehavior : public chainsaw::AppEventBehaviorBase {
public:
    chainsaw::IAppEventManagerBehaviorExBridge* _RefAppEventManagerBehaviorEx; // 0x50
}; // Size: 0x58
#pragma pack(pop)

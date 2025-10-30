#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::WindManagerSetting;
#pragma pack(push, 1)
class chainsaw::WindManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::WindManagerSetting* _Setting; // 0x50
}; // Size: 0x58
#pragma pack(pop)

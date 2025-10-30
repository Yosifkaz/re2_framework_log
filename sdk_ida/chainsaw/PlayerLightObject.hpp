#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PlayerLightController;
#pragma pack(push, 1)
class chainsaw::PlayerLightObject : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PlayerLightController* _RefController; // 0x50
    bool _IsAdditionalLight; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)

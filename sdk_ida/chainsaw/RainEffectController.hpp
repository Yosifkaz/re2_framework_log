#pragma once
#include ".\AppBehaviorBase.hpp"
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::RainEffectController : public chainsaw::AppBehaviorBase {
public:
    via::effect::script::ObjectEffectManager* _ObjectEffectManagerRef; // 0x50
}; // Size: 0x58
#pragma pack(pop)

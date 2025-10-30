#pragma once
#include ".\AppBehaviorBase.hpp"
class via::effect::script::EPVStandardData;
class chainsaw::PerformanceEffectController;
#pragma pack(push, 1)
class chainsaw::PerformanceEffectSwapper : public chainsaw::AppBehaviorBase {
public:
    via::effect::script::EPVStandardData* _DefaultData; // 0x50
    chainsaw::PerformanceEffectController* _PerformanceEffectControllerRef; // 0x58
}; // Size: 0x60
#pragma pack(pop)

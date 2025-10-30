#pragma once
#include ".\AppBehaviorBase.hpp"
class via::effect::script::EPVStandardData;
#pragma pack(push, 1)
class chainsaw::PerformanceEffectController : public chainsaw::AppBehaviorBase {
public:
    via::effect::script::EPVStandardData* _PerformanceDataRef; // 0x50
}; // Size: 0x58
#pragma pack(pop)

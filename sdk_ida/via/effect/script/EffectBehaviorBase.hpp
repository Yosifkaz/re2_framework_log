#pragma once
#include "..\..\Behavior.hpp"
#pragma pack(push, 1)
class via::effect::script::EffectBehaviorBase : public via::Behavior {
public:
    char pad_48[0x8];
    bool _isStarted_k__BackingField; // 0x50
    bool IsPause; // 0x51
    bool IsEnablePause; // 0x52
}; // Size: 0x53
#pragma pack(pop)

#pragma once
#include "..\..\Behavior.hpp"
class via::effect::EffectPlayer;
#pragma pack(push, 1)
class via::effect::dev::UserCustomPreviewBehavior : public via::Behavior {
public:
    class __c {
    }; // Size: 0x0

    char pad_48[0x8];
    via::effect::EffectPlayer* EffectPlayer; // 0x50
}; // Size: 0x58
#pragma pack(pop)

#pragma once
#include ".\EffectControlAction.hpp"
#pragma pack(push, 1)
class via::relib::effect::StopEffect : public via::relib::effect::EffectControlAction {
public:
    int32_t EndType; // 0x68
}; // Size: 0x6c
#pragma pack(pop)

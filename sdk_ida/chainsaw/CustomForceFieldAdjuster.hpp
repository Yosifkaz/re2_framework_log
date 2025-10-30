#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::CustomForceFieldAdjuster : public chainsaw::AppBehaviorBase {
public:
    float _AdjustForceRate; // 0x50
    float _AdjustTorqueRate; // 0x54
}; // Size: 0x58
#pragma pack(pop)

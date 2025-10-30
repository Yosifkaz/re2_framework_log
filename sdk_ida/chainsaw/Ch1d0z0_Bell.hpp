#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Primitive;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0_Bell : public chainsaw::AppBehaviorBase {
public:
    uint32_t SND_DF_SM_TEST_CH1D0Z0_BELL_RING; // 0x50
    uint32_t SND_DF_SM_TEST_CH1D0Z0_BELL_BREAK; // 0x54
    float _CallBellRingTimer_k__BackingField; // 0x58
    int32_t _BellRingCount_k__BackingField; // 0x5c
    via::render::Primitive* _MyPrimitive_k__BackingField; // 0x60
    via::physics::Colliders* __Colliders_k__BackingField; // 0x68
    chainsaw::SoundContainerApp* __SoundContainer_k__BackingField; // 0x70
}; // Size: 0x78
#pragma pack(pop)

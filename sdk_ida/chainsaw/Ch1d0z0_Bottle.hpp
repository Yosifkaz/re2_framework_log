#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Primitive;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0_Bottle : public chainsaw::AppBehaviorBase {
public:
    uint32_t SND_DF_SM_TEST_CH1D0Z0_BOTTLE_ROLL; // 0x50
    char pad_54[0x4];
    via::render::Primitive* _MyPrimitive_k__BackingField; // 0x58
    via::physics::Colliders* __Colliders_k__BackingField; // 0x60
    chainsaw::SoundContainerApp* __SoundContainer_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)

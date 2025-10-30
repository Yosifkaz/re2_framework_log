#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::EnvironmentLightController : public chainsaw::AppBehaviorBase {
public:
    class Activity : public via::clr::ManagedObject {
    public:
        bool Update; // 0x10
        bool Draw; // 0x11
    }; // Size: 0x12

    float _AnimationTime; // 0x50
    float AnimationTimeCounter; // 0x54
    float AnimationBlendRate; // 0x58
    char pad_5c[0x4];
    chainsaw::EnvironmentLightController::Activity* TimelineActivity; // 0x60
    chainsaw::EnvironmentLightController::Activity* OriginalActivity; // 0x68
    bool TimelineControlRegisted; // 0x70
    bool _EnableControlShadow_k__BackingField; // 0x71
    bool _EnableControlColor_k__BackingField; // 0x72
    bool _EnableControlAOEfficiency_k__BackingField; // 0x73
    bool _OriginalLightOptimizerEnabled_k__BackingField; // 0x74
    bool _OriginalVolumeOccludeeEnabled_k__BackingField; // 0x75
    char pad_76[0x2];
}; // Size: 0x78
#pragma pack(pop)

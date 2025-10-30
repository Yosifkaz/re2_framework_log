#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::ProbesResourceHolder;
class via::render::LightProbes;
class via::render::LightProbesResourceHolder;
#pragma pack(push, 1)
class chainsaw::LightProbeNetworkClient : public chainsaw::AppBehaviorBase {
public:
    int32_t AssignMapID; // 0x50
    char pad_54[0x4];
    via::render::LightProbes* _RefLightProbesComponent_k__BackingField; // 0x58
    via::render::LightProbesResourceHolder* _RefLightProbesAsset_k__BackingField; // 0x60
    via::render::ProbesResourceHolder* _RefProbesAsset_k__BackingField; // 0x68
    bool EnableProbe; // 0x70
    bool IsActive; // 0x71
    char pad_72[0x6];
}; // Size: 0x78
#pragma pack(pop)

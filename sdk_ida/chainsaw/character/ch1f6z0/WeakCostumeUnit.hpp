#pragma once
#include ".\CostumeUnit.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::WeakCostumeUnit : public chainsaw::character::ch1f6z0::CostumeUnit {
public:
    class MaterialData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MaterialIndex_k__BackingField; // 0x10
        uint32_t _MaterialParamID_WindAnimEnable_k__BackingField; // 0x14
        uint32_t _MaterialParamID_BeatAnimEnable_k__BackingField; // 0x18
        uint32_t _MaterialParamID_VertexAnimIntensity_k__BackingField; // 0x1c
        uint32_t _MaterialParamID_ParallaxDepthMin_k__BackingField; // 0x20
        float _MaterialParamID_ParallaxDepthMin_InitValue_k__BackingField; // 0x24
        uint32_t _MaterialParamID_ParallaxDepthMax_k__BackingField; // 0x28
    }; // Size: 0x2c

    class MaterialData__ {
    }; // Size: 0x0

    chainsaw::character::ch1f6z0::WeakCostumeUnit::MaterialData__* _MaterialDatas_k__BackingField; // 0x28
    bool _IsFinishedSetup_k__BackingField; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)
